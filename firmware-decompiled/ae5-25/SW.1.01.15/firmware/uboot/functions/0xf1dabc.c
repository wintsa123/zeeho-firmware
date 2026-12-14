// 功能：处理 lw 命令，解析地址，转交 0xf05474 显示 64 字节内容。
// 名称：FUN_00f1dabc
// 地址：0xf1dabc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1dabc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_3 == 2) {
    uVar1 = FUN_00f58b4c(*(undefined4 *)(param_4 + 4),0,0,param_4,param_4);
    FUN_00f05474(uVar1,0,0x40);
    FUN_00f19ce4(&DAT_00f61c7c);
    return 0;
  }
  return 0xffffffff;
}
