// 功能：实现 thunk_FUN_00f46a30：处理相关业务逻辑；调用 FUN_00f48d8c、FUN_00f4668c、FUN_00f19ce4、FUN_00f57fa0、FUN_00f491e0，使用字符串 "Error opening file: %d. %s "，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_00f46a30
// 地址：0xf46bb8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void thunk_FUN_00f46a30(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_74 [100];

  iVar1 = FUN_00f48d8c(param_1,0x242,0x180);
  if (iVar1 < 0) {
    uVar2 = FUN_00f4668c();
    FUN_00f19ce4("Error opening file: %d. %s\n",iVar1,uVar2);
  }
  else {
    FUN_00f57fa0(auStack_74,param_2,100);
    do {
      iVar3 = param_3;
      if (99 < param_3) {
        iVar3 = 100;
      }
      param_3 = param_3 - iVar3;
      FUN_00f491e0(iVar1,auStack_74);
    } while (0 < param_3);
    FUN_00f48d94(iVar1);
  }
  return;
}
