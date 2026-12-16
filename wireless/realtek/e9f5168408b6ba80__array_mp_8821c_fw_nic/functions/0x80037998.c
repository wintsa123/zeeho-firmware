// 功能：按当前速率和限制字段检查速率限制条件。
// 名称：FUN_80037998
// 地址：0x80037998
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107998。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
byte FUN_80037998(uint param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;

  if (param_2 != 0xff) {
    bVar3 = param_2 & 0x7f;
    uVar2 = (*pcRam80207528)(bVar3);
    bVar1 = *(byte *)(((param_1 & 0xff) * 0x52 - ((int)(-uVar2 | uVar2) >> 0x1f)) + -0x7fdffd53);
    if ((uRam80202e28 & 4) != 0) {
      FUN_800364d4(0x8003ee20,param_2,bVar1);
    }
    if (bVar3 <= (bVar1 & 0x7f)) {
      if (bVar3 != (bVar1 & 0x7f)) {
        return param_2;
      }
      if (((bVar1 & 0x80) != (param_2 & 0x80)) && ((param_2 & 0x80) == 0)) {
        return param_2;
      }
    }
  }
  return 0xff;
}
