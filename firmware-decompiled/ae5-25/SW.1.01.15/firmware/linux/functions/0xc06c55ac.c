// 功能：功能未能确认；可见对 xfrm_find_acq_byseq、__local_bh_enable_ip 的调用。
// 名称：pfkey_acquire
// 地址：0xc06c55ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_acquire(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_10;

  if (*(short *)(param_3 + 4) == 2) {
    if (((*(int *)(param_3 + 8) != 0) && (*(char *)(param_3 + 2) != '\0')) &&
       (uStack_10 = param_4, iVar2 = xfrm_find_acq_byseq(&DAT_c082e2c8,0), iVar2 != 0)) {
      *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
      if (*(char *)(iVar2 + 0x84) == '\x01') {
        *(undefined1 *)(iVar2 + 0x84) = 3;
      }
      __local_bh_enable_ip(0xc06c55d8,0x200);
      piVar3 = (int *)(iVar2 + 0x18);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        __xfrm_state_destroy(iVar2);
        return 0;
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffa1;
  }
  return uVar4;
}
