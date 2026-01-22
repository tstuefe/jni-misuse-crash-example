# compile with 8:

JAVA_HOME=/shared/projects/openjdk/jdks/adopt-8

$JAVA_HOME/bin/javac ./de/stuefe/repros/BadAccess.java

# only needed for JDK < 10
$JAVA_HOME/bin/javah de.stuefe.repros.BadAccess

gcc -o libbadaccess.so -fPIC -lc -shared -I${JAVA_HOME}/include -I${JAVA_HOME}/include/linux badaccess.c


