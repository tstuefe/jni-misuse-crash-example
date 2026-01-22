Example demonstrates the misuse of GetPrimitiveArrayCritical.

Call with java  -Djava.library.path=... -cp . de.stuefe.repros.BadAccess

then execute GCs from outside (e.g. via jcmd).

The error stays hidden if the memory stays valid, which can be made more likely by starting
with -Xmx=-Xms. In that case the full memory of the heap is committed up-front, and collectors
will not uncommit.

