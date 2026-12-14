// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x80206bd9、0x2000。
// 名称：FUN_800576b4
// 地址：0x800576b4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800576b4(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;

  (*pcRam80200178)(0x80206bd9,param_1,2);
  bVar1 = *(byte *)(param_1 + 6);
  bVar2 = *(byte *)(param_1 + 5);
  bVar3 = *(byte *)(param_1 + 3);
  bVar4 = *(byte *)(param_1 + 4);
  bRam80206bd8 = bRam80206bd8 & 0xf | *(byte *)(param_1 + 2) << 4 | 1;
  (*pcRam802001e8)(*(byte *)(param_1 + 2) & 0xf);
  (*pcRam802001f0)(bRam80206bd8 >> 4);
  *pbRam80201ac0 = *pbRam80201ac0 & 0xf8 | bRam80206bd8 >> 4;
  *puRam80201ac4 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 | (uint)bVar4 << 8;
  (*pcRam802001b0)(0,0x2000);
  return;
}
