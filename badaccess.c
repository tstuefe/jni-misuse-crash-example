#include <jni.h>
#include <stdio.h>

// actually only needed for tripping on prototype changes
#include "de_stuefe_repros_BadAccess.h"


static jbyte* elems = NULL;
static jsize sz = 0;

/*
 * Class:     de_stuefe_repros_BadAccess
 * Method:    badAccess
 * Signature: ([B)V
 */
JNIEXPORT void JNICALL Java_de_stuefe_repros_BadAccess_badAccess
  (JNIEnv* env, jclass clazz, jbyteArray ar)
{
	if (elems == NULL) {
		sz = (*env)->GetArrayLength(env, ar);
		jboolean is_copy = JNI_FALSE;
        	elems = (*env)->GetPrimitiveArrayCritical(env, ar, &is_copy);
		(*env)->ReleasePrimitiveArrayCritical(env, ar, elems, is_copy);
	}
	
	for (int i = 0; i < sz; i ++) {
		printf("%x ", elems[i]);
		if (((i + 1) % 8) == 0) {
			printf("\n");
		}
	}

}

