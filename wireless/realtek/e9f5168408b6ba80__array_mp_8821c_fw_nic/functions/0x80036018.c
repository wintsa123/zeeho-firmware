// 功能：按格式串逐项读取参数并生成文本，使用 0123456789ABCDEF 表转换十六进制数字。
// 名称：FUN_80036018
// 地址：0x80036018
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106018。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
int FUN_80036018(byte *param_1,byte *param_2,uint *param_3)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte abStack_28 [24];
  byte *pbStack_10;
  uint uStack_c;

  pbVar2 = param_1;
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    if (*param_2 == 0x25) {
      pbVar3 = abStack_28;
      if ((param_2[1] == 0x62) &&
         ((param_2[2] == 0x78 || (pbVar3 = abStack_28, param_2[2] == 0x58)))) {
        bVar4 = (param_2[2] == 0x78) << 5;
        abStack_28[0] = *(byte *)((byte)((byte)*param_3 >> 4) + 0x8003eb30) | bVar4;
        param_2 = param_2 + 2;
        abStack_28[1] = *(byte *)(((byte)*param_3 & 0xf) + 0x8003eb30) | bVar4;
        pbVar3 = abStack_28 + 2;
      }
      pbStack_10 = pbVar3;
      if ((param_2[1] == 0x77) && ((param_2[2] == 0x78 || (param_2[2] == 0x58)))) {
        uStack_c = (uint)(ushort)*param_3;
        bVar4 = param_2[2];
        uVar5 = 0xc;
        do {
          *pbStack_10 = *(byte *)(((int)uStack_c >> (uVar5 & 0x1f) & 0xfU) + 0x8003eb30) |
                        (bVar4 == 0x78) << 5;
          pbStack_10 = pbStack_10 + 1;
          bVar1 = uVar5 != 0;
          uVar5 = uVar5 - 4;
        } while (bVar1);
        pbVar3 = pbVar3 + 4;
        param_2 = param_2 + 2;
      }
      else if ((param_2[1] == 0x78) || (param_2[1] == 0x58)) {
        bVar4 = param_2[1];
        uStack_c = *param_3;
        uVar5 = 0x1c;
        do {
          *pbStack_10 = *(byte *)((uStack_c >> (uVar5 & 0x1f) & 0xf) + 0x8003eb30) |
                        (bVar4 == 0x78) << 5;
          pbStack_10 = pbStack_10 + 1;
          bVar1 = uVar5 != 0;
          uVar5 = uVar5 - 4;
        } while (bVar1);
        pbVar3 = pbVar3 + 8;
        param_2 = param_2 + 1;
      }
      for (pbVar6 = abStack_28; pbVar6 < pbVar3; pbVar6 = pbVar6 + 1) {
        *pbVar2 = *pbVar6;
        pbVar2 = pbVar2 + 1;
      }
      param_3 = param_3 + 1;
    }
    else {
      *pbVar2 = *param_2;
      pbVar2 = pbVar2 + 1;
    }
  }
  if (param_1 != (byte *)0x0) {
    *pbVar2 = 0;
  }
  return (int)pbVar2 - (int)param_1;
}
