// 功能：处理 yls 命令，解析长列表选项与路径并枚举 YAFFS 目录。
// 名称：FUN_00f1875c
// 地址：0xf1875c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1875c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  if ((param_3 - 2U < 2) &&
     ((param_3 != 3 ||
      (iVar1 = FUN_00f57e40(*(undefined4 *)(param_4 + 4),&DAT_00f65dc8,3,1,param_4), iVar1 == 0))))
  {
    FUN_00f46cb4(*(undefined4 *)(param_4 + (param_3 + 0x3fffffff) * 4),2 < param_3);
    return 0;
  }
  FUN_00f19ce4("Bad arguments: yls [-l] dir\n");
  return 0xffffffff;
}
