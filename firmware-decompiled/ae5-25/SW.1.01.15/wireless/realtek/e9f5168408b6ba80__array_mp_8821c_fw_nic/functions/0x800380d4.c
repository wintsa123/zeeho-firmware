// 功能：按速率和带宽决定是否进入降速试探处理。
// 名称：FUN_800380d4
// 地址：0x800380d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801080d4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800380d4(uint param_1)

{
  int iVar1;
  byte bVar2;

  iVar1 = (param_1 & 0xff) * 0x52;
  *(byte *)(iVar1 + -0x7fdffd73) =
       *(byte *)(iVar1 + -0x7fdffd73) & 0xf3 | (*(byte *)(iVar1 + -0x7fdffd72) & 3) << 2;
  bVar2 = *(byte *)(iVar1 + -0x7fdffd79);
  if (*(byte *)(iVar1 + -0x7fdffd98) < (*(byte *)(iVar1 + -0x7fdffd79) & 0x7f)) {
    bVar2 = *(byte *)(iVar1 + -0x7fdffd98);
  }
  if ((uRam80202e28 & 4) != 0) {
    FUN_800364d4(0x8003ee9c,bVar2,*(byte *)(iVar1 + -0x7fdffd73) >> 2 & 3);
  }
  FUN_80037c00(param_1 & 0xff,*(byte *)(iVar1 + -0x7fdffd79) & 0x80 | bVar2,0,
               *(byte *)(iVar1 + -0x7fdffd73) >> 2 & 3);
  return;
}
