// 功能：依据当前模式决定是否调用外部查询，检查异常返回值，并通过单字节应答提交结果。
// 名称：FUN_00107d40
// 地址：0x107d40
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107d40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = 0xc;
  if ((DAT_00169ef4 == '\x01') && (iVar1 = func_0x000ac79c(), iVar1 != 0)) {
    (*_DAT_00161990)(0,0,0);
  }
  FUN_00106f88(param_2,iVar1);
  return 0;
}
