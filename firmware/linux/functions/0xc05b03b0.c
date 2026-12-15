// 功能：复位 NAND 芯片：调用芯片 reset 回调或 RESET 命令，取默认数据接口并配置当前时序。
// 名称：nand_reset
// 地址：0xc05b03b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_reset(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x28c) != 0) {
    uVar1 = nand_get_default_data_interface();
    iVar2 = (**(code **)(param_1 + 0x28c))(param_1,uVar1,0);
    if (iVar2 != 0) {
      printk(&DAT_c076e834);
      return iVar2;
    }
  }
  (**(code **)(param_1 + 0x254))(param_1,param_2);
  (**(code **)(param_1 + 0x268))(param_1,0xff,0xffffffff);
  (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
  (**(code **)(param_1 + 0x254))(param_1,param_2);
  iVar2 = nand_setup_data_interface(param_1);
  (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
  return iVar2;
}
