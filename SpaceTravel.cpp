#include <jni.h>
#include "SpaceTravel.h"

JNIEXPORT jint JNICALL Java_SpaceTravel_measureDistance
  (JNIEnv *, jclass, jdouble x, jdouble y) {
    int res = x * y;
    return res;
  }
