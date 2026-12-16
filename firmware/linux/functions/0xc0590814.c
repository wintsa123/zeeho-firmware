// 功能：构造两个 i2c_msg（先写寄存器号再读数据）执行 regmap 读传输，并校验传输消息数。
// 名称：regmap_i2c_read
// 地址：0xc0590814
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_i2c_read(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                   undefined2 param_5)

{
  int iVar1;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined4 uStack_14;

  uStack_28 = *(undefined2 *)(param_1 + -0x1e);
  uStack_18 = param_5;
  uStack_26 = 0;
  uStack_1a = 1;
  uStack_24 = param_3;
  uStack_20 = param_2;
  uStack_1c = uStack_28;
  uStack_14 = param_4;
  iVar1 = i2c_transfer(*(undefined4 *)(param_1 + -8),&uStack_28,2);
  if (iVar1 == 2) {
    iVar1 = 0;
  }
  else if (-1 < iVar1) {
    iVar1 = -5;
  }
  return iVar1;
}
