import datetime
import os
import subprocess

ENV_LOG_FILE = 'env.log'

result = subprocess.run(['git', 'describe'], stdout=subprocess.PIPE).stdout.decode('utf-8').strip()

VERSION_CONTENTS = """
char version_string[] = "{}";
char build_date[] = "{}";
""".format(result, datetime.datetime.now())

Import("env")
VERSION_FILE = '{}/picoSolder_version.c'.format(env['PROJECT_SRC_DIR'])

with open(VERSION_FILE, 'w') as FILE:
    FILE.write(VERSION_CONTENTS)

with open(ENV_LOG_FILE, 'w') as FILE:
    FILE.write(env.Dump())
