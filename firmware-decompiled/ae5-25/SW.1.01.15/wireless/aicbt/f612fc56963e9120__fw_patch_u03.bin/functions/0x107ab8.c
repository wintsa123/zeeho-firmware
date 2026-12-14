// 功能：校验输入模式小于 3。零值直接停用，其他值按外部返回状态决定是否启用并分配对象，随后发送状态应答。
// 名称：FUN_00107ab8
// 地址：0x107ab8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107ab8(byte *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_1 < 3) {
    if (*param_1 == 0) {
      DAT_00169e98 = 0;
      uVar2 = 0;
    }
    else {
      iVar1 = func_0x00090400(3);
      if (iVar1 == 0) {
        DAT_00169e98 = *param_1;
        uVar2 = 0;
        if (DAT_00169e98 == 1) {
          _DAT_0016a264 = func_0x0008218c(0x37c,0);
          DAT_0016aaf0 = 1;
          func_0x00099d14(0,0);
        }
      }
      else {
        uVar2 = 0xc;
      }
    }
  }
  else {
    uVar2 = 0x12;
  }
  FUN_00106f88(param_2,uVar2);
  return 0;
}
