// 功能：按启用状态与请求值记录起始时间或复位标志，按时间差及当前状态决定是否恢复 0x40343004。
// 名称：FUN_00102a70
// 地址：0x102a70
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102a70(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (DAT_0010c3b8 != '\x01') {
    if (param_1 == 1) {
      iVar1 = func_0x000ab570();
      if (DAT_0010c3b9 == '\0') {
        DAT_0010c3b9 = '\x01';
        DAT_0010c3bc = iVar1;
        if (((DAT_0010c3ba != '\x01') && (iVar1 = FUN_00101534(), iVar1 == 0)) &&
           (iVar1 = FUN_00101570(), iVar1 == 0)) {
          FUN_00102a40();
        }
      }
      else {
        uVar2 = iVar1 - DAT_0010c3bc & 0xfffffff;
        if (DAT_0010c3ba == '\0') {
          if (0x23 < uVar2) {
            DAT_0010c3ba = '\x01';
            DAT_0010c3b9 = '\0';
            _DAT_40343004 = 0xa000c0;
            DAT_0010c3bc = iVar1;
          }
        }
        else if ((DAT_0010c3ba == '\x01') && (0x3b < uVar2)) {
          DAT_0010c3ba = '\0';
          DAT_0010c3b9 = '\x01';
          DAT_0010c3bc = iVar1;
          iVar1 = FUN_00101534();
          if ((iVar1 == 0) && (iVar1 = FUN_00101570(), iVar1 == 0)) {
            FUN_00102a40();
          }
        }
      }
    }
    else if (param_1 == 2) {
      if ((DAT_0010c3b9 == '\x01') || (param_2 != 0)) {
        DAT_0010c3b9 = '\0';
        DAT_0010c3ba = '\0';
        DAT_0010c3bc = -1;
        _DAT_40343004 = 0xa000c0;
      }
    }
    else {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}
