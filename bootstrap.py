import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent / "tools"))

from schmidth_tools.launcher import main  # noqa: E402

sys.exit(main())
