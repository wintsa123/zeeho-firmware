// 功能：按启用状态与请求值记录起始时间或复位标志，按时间差及当前状态决定是否恢复 0x40343004。
// 名称：FUN_001030e0
// 地址：0x1030e0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001030e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (DAT_0010e594 != '\x01') {
    if (param_1 == 1) {
      iVar1 = func_0x000ab848();
      if (DAT_0010e595 == '\0') {
        DAT_0010e595 = '\x01';
        DAT_0010e598 = iVar1;
        if (((DAT_0010e596 != '\x01') && (iVar1 = FUN_0010166c(), iVar1 == 0)) &&
           (iVar1 = FUN_001016a8(), iVar1 == 0)) {
          FUN_001030b0();
        }
      }
      else {
        uVar2 = iVar1 - DAT_0010e598 & 0xfffffff;
        if (DAT_0010e596 == '\0') {
          if (0x23 < uVar2) {
            DAT_0010e596 = '\x01';
            DAT_0010e595 = '\0';
            _DAT_40343004 = 0xa000c0;
            DAT_0010e598 = iVar1;
          }
        }
        else if ((DAT_0010e596 == '\x01') && (0x3b < uVar2)) {
          DAT_0010e596 = '\0';
          DAT_0010e595 = '\x01';
          DAT_0010e598 = iVar1;
          iVar1 = FUN_0010166c();
          if ((iVar1 == 0) && (iVar1 = FUN_001016a8(), iVar1 == 0)) {
            FUN_001030b0();
          }
        }
      }
    }
    else if (param_1 == 2) {
      if ((DAT_0010e595 == '\x01') || (param_2 != 0)) {
        DAT_0010e595 = '\0';
        DAT_0010e596 = '\0';
        DAT_0010e598 = -1;
        _DAT_40343004 = 0xa000c0;
      }
    }
    else {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}
