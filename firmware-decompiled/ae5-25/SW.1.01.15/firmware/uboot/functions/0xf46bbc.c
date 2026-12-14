// 功能：实现 thunk_FUN_00f46ab4：处理相关业务逻辑；调用 FUN_00f48d8c、FUN_00f19ce4、FUN_00f48fc0、FUN_00f48d94，使用字符串 "File not found "，并访问全局量 DAT_00f61c7c，根据条件分支处理。
// 名称：thunk_FUN_00f46ab4
// 地址：0xf46bbc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void thunk_FUN_00f46ab4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_00f48d8c(param_1,2,0,param_4,param_1);
  if (iVar1 < 0) {
    FUN_00f19ce4("File not found\n");
    return;
  }
  do {
    iVar3 = 0x21;
    do {
      iVar2 = FUN_00f48fc0(iVar1,(int)&uStack_14 + 3,1);
      if (iVar2 < 1) {
        FUN_00f19ce4(&DAT_00f61c7c);
        FUN_00f48d94(iVar1);
        return;
      }
      FUN_00f19ce4("%02x ",uStack_14._3_1_);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_00f19ce4(&DAT_00f61c7c);
  } while( true );
}
