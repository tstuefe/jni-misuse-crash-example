package de.stuefe.repros;

public class BadAccess {

	static {
		System.loadLibrary("badaccess");
	}

	private static native void badAccess(byte[] array);

	public static void main(String[] args) throws Exception {
		byte[] ar = { 0, 1, 2, 3, 4, 33, 44, 55, 22, 0xa, 0x3, 22, 11, 55, 22, 25, 11 };
		while(true) {
			badAccess(ar);
			Thread.sleep(5000);
		}	
	}

}
