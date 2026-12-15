// 功能：初始化xfrm模板状态属性：设置family/address族、prefixlen、scope等初始值。
// 名称：xfrm4_init_temprop
// 地址：0xc0689140
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_init_temprop(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  uVar2 = param_2[5];
  *(undefined4 *)(param_1 + 0x2c) = param_2[4];
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = *param_3;
  }
  iVar1 = param_2[6];
  uVar2 = param_2[7];
  uVar3 = param_2[8];
  uVar4 = param_2[9];
  *(int *)(param_1 + 0x9c) = iVar1;
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  *(undefined4 *)(param_1 + 0xa8) = uVar4;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x9c) = *param_4;
  }
  *(undefined1 *)(param_1 + 0x94) = *(undefined1 *)(param_2 + 0xc);
  uVar2 = param_2[0xb];
  *(undefined2 *)(param_1 + 0x9a) = 2;
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  return;
}
