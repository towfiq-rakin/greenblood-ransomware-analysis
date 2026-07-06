
/* WARNING: Unknown calling convention */
/* Name: main.(*EncryptionEngine).fileWorker
   Start: 004da560
   End: 004da660 */

void main___EncryptionEngine__fileWorker(main_EncryptionEngine *param_1)

{
  int extraout_RAX;
  char extraout_BL;
  int unaff_R14;
  undefined8 in_XMM15_Qa;
  undefined8 in_XMM15_Qb;
  main_EncryptionEngine *pmStack0000000000000008;
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  chan_struct___ *local_28 [2];
  chan_string *local_18;
  undefined8 *puStack_10;
  
  pmStack0000000000000008 = param_1;
                    /* /root/victims/ransom/daf/enc.go:303 */
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
                    /* /root/victims/ransom/daf/enc.go:303 */
    runtime_morestack_noctxt();
  }
  while( true ) {
    local_18 = pmStack0000000000000008->fileQueue;
                    /* /root/victims/ransom/daf/enc.go:313 */
    local_28[0] = pmStack0000000000000008->stopChan;
                    /* /root/victims/ransom/daf/enc.go:305 */
                    /* /root/victims/ransom/daf/enc.go:306 */
    puStack_10 = &local_40;
                    /* /root/victims/ransom/daf/enc.go:313 */
                    /* /root/victims/ransom/daf/enc.go:305 */
    local_40 = in_XMM15_Qa;
    uStack_38 = in_XMM15_Qb;
    runtime_selectgo(local_28,local_50,0,0,2,1);
                    /* /root/victims/ransom/daf/enc.go:313 */
    if (extraout_RAX == 0) {
                    /* /root/victims/ransom/daf/enc.go:314 */
      return;
    }
                    /* /root/victims/ransom/daf/enc.go:305 */
                    /* /root/victims/ransom/daf/enc.go:307 */
    if (extraout_BL == '\0') break;
                    /* /root/victims/ransom/daf/enc.go:310 */
                    /* /root/victims/ransom/daf/enc.go:311 */
    local_30 = local_40;
    local_48 = uStack_38;
                    /* /root/victims/ransom/daf/enc.go:310 */
    runtime_chansend1(pmStack0000000000000008->workerPool,local_50);
                    /* /root/victims/ransom/daf/enc.go:311 */
    main___EncryptionEngine__processFile(pmStack0000000000000008,local_30,local_48);
                    /* /root/victims/ransom/daf/enc.go:312 */
    runtime_chanrecv1(pmStack0000000000000008->workerPool,0);
                    /* /root/victims/ransom/daf/enc.go:306 */
  }
                    /* /root/victims/ransom/daf/enc.go:308 */
  return;
}

