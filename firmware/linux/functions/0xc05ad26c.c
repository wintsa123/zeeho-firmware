// 功能：配置 NAND 数据接口时序：调用芯片 setup_data_interface 回调设置目标时序模式，无回调时按成功处理。
// 名称：nand_setup_data_interface
// 地址：0xc05ad26c
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_setup_data_interface(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 uStack_14;
  undefined2 uStack_13;
  undefined1 uStack_11;

  pcVar2 = *(code **)(param_1 + 0x28c);
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x4e4);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x2dc) != 0) && ((int)((uint)*(ushort *)(param_1 + 0x2ec) << 0x1d) < 0)) {
    uStack_11 = 0;
    uStack_14 = (undefined1)*(undefined4 *)(param_1 + 0x2d0);
    uStack_13 = 0;
    iVar1 = (**(code **)(param_1 + 0x280))(param_1,param_1,1,&uStack_14);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = *(code **)(param_1 + 0x28c);
    iVar1 = *(int *)(param_1 + 0x4e4);
  }
  iVar1 = (*pcVar2)(param_1,iVar1,0);
  return iVar1;
}
