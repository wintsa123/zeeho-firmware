// 功能：功能未能确认。读取 0x80200520 的字，写入 v0+0x0 指向的字节，比较 v1 与 2，经 0x80200520 回调。
// 名称：FUN_800501f0
// 地址：0x800501f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800501f0(byte *param_1)

{
  undefined2 uVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined1 auStack_18 [2];
  byte abStack_16 [12];
  byte abStack_a [6];

  pbVar2 = abStack_16;
  do {
    *pbVar2 = 0;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 != abStack_a);
  if (param_1[1] < 2) {
    abStack_16[0] = *param_1 | 0x80;
    puVar3 = (undefined2 *)(((uint)*param_1 + (uint)param_1[1] * 0x10 + 0x580) * 8 + -0x7fdfaec4);
    pbVar2 = abStack_16 + 1;
    do {
      uVar1 = *puVar3;
      *pbVar2 = (byte)uVar1;
      pbVar2[1] = (byte)((ushort)uVar1 >> 8);
      pbVar2 = pbVar2 + 2;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (pbVar2 != abStack_16 + 9);
    auStack_18[0] = 0xd;
    abStack_a[0] = 9;
    abStack_a[1] = 0;
    (*pcRam80200520)(auStack_18);
  }
  return;
}
