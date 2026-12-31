from datetime import datetime
from pathlib import Path
import sys

Import("env")
SCRIPT_DIR = Path(env.subst("$PROJECT_DIR")) / "pyscripts"
if str(SCRIPT_DIR) not in sys.path:
    sys.path.insert(0, str(SCRIPT_DIR))

import helper, plotter

def packages():
    env_python = env.subst("$PYTHONEXE") or sys.executable
    ts = datetime.now().strftime("%H:%M:%S.%f")[:-3]
    print(f"[PYSCRIPTS {ts}] Project Python Packages:")
    helper.ensure_package("numpy", env_python)
    helper.ensure_package("matplotlib", env_python)
    helper.ensure_package("random", env_python)
def log(stage, source=None, target=None):
    ts = datetime.now().strftime("%H:%M:%S.%f")[:-3]
    src = ", ".join(str(s) for s in (source or []))
    tgt = ", ".join(str(t) for t in (target or []))
    #print(f"========================= [PYSCRIPTS] =========================")
    print(f"[PYSCRIPTS {ts}] {stage} | target={tgt} | source={src}")
    #print(f"========================= ----------- =========================")
    sys.stdout.flush()

# Working in descending order
    #Useful on code generation & project configurations -> data packets, stats, RNGtables etc
def post_build_elf(source, target, env):
    log("POST build",source,target)
def pre_script_run(source, target, env):
    log("PRE script",source,target)
    packages()

    #Useful for py sourced code for PC -> graphing and serialisers
def pre_upload(source, target, env):
    log("PRE upload",source,target)
    # Check of Debug mode
    # ensure debug flag is used in pycode **
    # setup graphing / serialisers
def post_upload(source, target, env):
    log("POST upload",source,target)
    plotter.unit_cos()
    plotter.unit_sin()
    # attach serialisers
    # run graphing / serialisers

def silent_action(func):
    return env.Action(func, lambda target, source, env: None)
# Optional: attach to specific lifecycle moments instead of running unconditionally on import
if not env.get("PYSCRIPTS_HOOKS_REGISTERED"):
    env["PYSCRIPTS_HOOKS_REGISTERED"] = True
    #non silent_action
    #env.AddPreAction("buildprog", pre_script_run)
    #env.AddPostAction("$BUILD_DIR/${PROGNAME}.elf", post_build_elf)
    #env.AddPreAction("upload", pre_upload)
    #env.AddPostAction("upload", post_upload)
    #silent_action
    env.AddPostAction("$BUILD_DIR/${PROGNAME}.elf", silent_action(post_build_elf))
    env.AddPreAction("buildprog", silent_action(pre_script_run))
    env.AddPreAction("upload", silent_action(pre_upload))
    env.AddPostAction("upload", silent_action(post_upload))