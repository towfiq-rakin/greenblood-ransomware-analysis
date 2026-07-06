
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention */
/* Name: main.(*EncryptionEngine).recordSkipped
   Start: 004dbea0
   End: 004dbf40 */

void main___EncryptionEngine__recordSkipped(main_EncryptionEngine *param_1)

{
  longlong *plVar1;
  int unaff_R14;
  code *local_20;
  sync_RWMutex *local_18;
  code **local_10;
  
                    /* /root/victims/ransom/daf/enc.go:658 */
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
                    /* /root/victims/ransom/daf/enc.go:658 */
    runtime_morestack_noctxt();
  }
                    /* /root/victims/ransom/daf/enc.go:662 */
                    /* /root/victims/ransom/daf/enc.go:658 */
                    /* /root/victims/ransom/daf/enc.go:659 */
  sync___RWMutex__Lock(&param_1->statsMutex);
                    /* /root/victims/ransom/daf/enc.go:660 */
  local_20 = main___EncryptionEngine__recordSkipped_deferwrap1;
  local_10 = &local_20;
  plVar1 = &(param_1->stats).skippedFiles;
                    /* /root/victims/ransom/daf/enc.go:661 */
  *plVar1 = *plVar1 + 1;
  local_18 = &param_1->statsMutex;
                    /* /root/victims/ransom/daf/enc.go:662 */
  main___EncryptionEngine__recordSkipped_deferwrap1();
  return;
}

