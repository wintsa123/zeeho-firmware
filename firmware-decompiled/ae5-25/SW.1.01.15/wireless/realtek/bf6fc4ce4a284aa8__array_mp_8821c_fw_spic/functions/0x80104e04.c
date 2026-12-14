// 功能：检查 0xff7e 对应位，从 0xff80 至 0xff83 选择一对字段拼接长度。按 0x400 步长选源区，复制到第二参数并返回长度。
// 名称：FUN_80104e04
// 地址：0x80104e04
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034e04。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
ushort FUN_80104e04(uint param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;

  iVar1 = FUN_801026d8(0,0xff7e);
  uVar2 = 0;
  if ((iVar1 >> (param_1 & 0x1f) & 1U) != 0) {
    if ((param_1 & 0xff) == 0) {
      uVar2 = FUN_801026d8(0,0xff80);
      uVar5 = 0xff81;
    }
    else {
      uVar2 = FUN_801026d8(0,0xff82);
      uVar5 = 0xff83;
    }
    uVar3 = FUN_801026d8(0,uVar5);
    uVar2 = (uVar3 & 0xf) << 8 | uVar2 & 0xffff;
    pbVar6 = (byte *)((param_1 & 0xff) * 0x400 + iRam800373a4);
    pbVar4 = pbVar6 + uVar2;
    for (; pbVar6 != pbVar4; pbVar6 = pbVar6 + 1) {
      *param_2 = *pbVar6;
      param_2 = param_2 + 1;
    }
  }
  return (ushort)uVar2;
}
