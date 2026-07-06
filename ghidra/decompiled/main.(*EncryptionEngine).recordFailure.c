
/* WARNING: Unknown calling convention */
/* Name: main.(*EncryptionEngine).recordFailure
   Start: 004dbd80
   End: 004dbe40 */

void main___EncryptionEngine__recordFailure(main_EncryptionEngine *param_1)

{
  longlong *plVar1;
  sync_RWMutex *psVar2;
  int unaff_R14;
  main_EncryptionEngine *pmStack0000000000000008;
  code *local_20;
  sync_RWMutex *local_18;
  code **local_10;
  
  pmStack0000000000000008 = param_1;
                    /* /root/victims/ransom/daf/enc.go:651 */
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
                    /* /root/victims/ransom/daf/enc.go:651 */
    runtime_morestack_noctxt();
  }
                    /* /root/victims/ransom/daf/enc.go:656 */
                    /* /root/victims/ransom/daf/enc.go:651 */
                    /* /root/victims/ransom/daf/enc.go:652 */
  psVar2 = &pmStack0000000000000008->statsMutex;
  sync___RWMutex__Lock(psVar2);
                    /* /root/victims/ransom/daf/enc.go:653 */
  local_20 = main___EncryptionEngine__recordFailure_deferwrap1;
  local_10 = &local_20;
  plVar1 = &(pmStack0000000000000008->stats).failedFiles;
                    /* /root/victims/ransom/daf/enc.go:654 */
  *plVar1 = *plVar1 + 1;
                    /* /root/victims/ransom/daf/enc.go:655 */
  local_18 = psVar2;
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/sync/waitgroup.go#L89}
                        */
  sync___WaitGroup__Add(&pmStack0000000000000008->fileWg,0xffffffffffffffff);
                    /* /root/victims/ransom/daf/enc.go:656 */
  (**local_10)();
  return;
}

