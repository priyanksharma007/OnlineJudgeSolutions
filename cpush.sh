#!/bin/bash

set -euo pipefail

# Compatibility entry point; the CLI lives in scripts/.
ROOT="$(cd "$(dirname "$0")" && pwd -P)"
exec "$ROOT/scripts/oj" push "$@"
