// 功能：寄存器位更新实现：读当前值，计算 (val^cur)&mask 差异，按需写回并设置 changed。
// 名称：_regmap_update_bits
// 地址：0xc058d654
// 组件：Linux
// 反编译器：Ghidra 12.2

void _regmap_update_bits(int param_1,undefined4 param_2,uint param_3,uint param_4,
                        undefined1 *param_5,byte param_6)

{
  int iVar1;
  uint uStack_24;

  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  iVar1 = regmap_volatile(param_1,param_2);
  if ((iVar1 == 0) || (*(code **)(param_1 + 200) == (code *)0x0)) {
    iVar1 = _regmap_read(param_1,param_2,&uStack_24);
    if (iVar1 != 0) {
      return;
    }
    param_3 = (param_4 ^ uStack_24) & param_3;
    if (param_3 != 0) {
      param_6 = param_6 | 1;
    }
    if (param_6 == 0) {
      return;
    }
    iVar1 = _regmap_write(param_1,param_2,param_3 ^ uStack_24);
    if (iVar1 != 0 || param_5 == (undefined1 *)0x0) {
      return;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 200))(*(undefined4 *)(param_1 + 0x4c),param_2,param_3,param_4);
    if (iVar1 != 0 || param_5 == (undefined1 *)0x0) {
      return;
    }
  }
  *param_5 = 1;
  return;
}
