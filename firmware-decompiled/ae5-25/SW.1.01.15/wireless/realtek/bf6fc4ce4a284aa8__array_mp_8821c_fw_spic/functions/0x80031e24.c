// 功能：功能未能确认。读取 0x80037228 的字，写入 s0+0x0 指向的字，比较 v0 与 4096，经 0x802074b0 回调。
// 名称：FUN_80031e24
// 地址：0x80031e24
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101e24。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031e24(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_3 != 0xffffffff) {
    if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
      iVar3 = iRam80037228;
    }
    else {
      iVar3 = iRam8003722c;
    }
    uVar1 = *(uint *)(param_2 + iVar3);
    uVar2 = (*pcRam802074b0)(param_3);
    param_4 = param_4 << (uVar2 & 0x1f) | ~param_3 & uVar1;
  }
  if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
    iVar3 = iRam80037228;
  }
  else {
    iVar3 = iRam8003722c;
  }
  *(uint *)(param_2 + iVar3) = param_4;
  return;
}
