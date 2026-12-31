import importlib.util
import subprocess
import sys

def sayHi():
    print("Hello, World!")

def ensure_package(pkg_name, python_exe):
    if importlib.util.find_spec(pkg_name) is not None:
        print(f"    Package {pkg_name} found!")
    else:
        print(f"    Package {pkg_name} not found. Attempting to install...")
        subprocess.check_call([python_exe, "-m", "pip", "install", pkg_name])
