// 功能：通过 ONFI SET_FEATURES 命令设置芯片特性寄存器：写地址与数据并检查状态返回错误码。
// 名称：nand_onfi_set_features
// 地址：0xc05aee3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_onfi_set_features(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;

  if ((*(int *)(param_2 + 0x2dc) == 0) || (-1 < (int)((uint)*(ushort *)(param_2 + 0x2ec) << 0x1d)))
  {
    uVar2 = 0xffffffea;
  }
  else {
    puVar3 = (undefined1 *)(param_4 + -1);
    (**(code **)(param_2 + 0x268))(param_1,0xef);
    do {
      puVar3 = puVar3 + 1;
      (**(code **)(param_2 + 0x248))(param_1,*puVar3);
    } while (puVar3 != (undefined1 *)(param_4 + 3));
    uVar1 = (**(code **)(param_2 + 0x26c))(param_1,param_2);
    uVar2 = 0;
    if ((uVar1 & 1) != 0) {
      uVar2 = 0xfffffffb;
    }
  }
  return uVar2;
}
