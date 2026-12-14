// 功能：功能未能确认。读取 0x800373f8 的字，写入 v1+0x14 指向的字节，经 0x80207250 回调。
// 名称：FUN_80105eb8
// 地址：0x80105eb8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035eb8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105eb8(uint param_1)

{
  int iVar1;
  undefined4 uStack_100;
  undefined1 auStack_fc [2];
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [224];

  auStack_fc[0] = 0xff;
  uStack_fa = 0xf;
  uStack_f9 = 0x10;
  iVar1 = (param_1 & 0xff) * 0x10;
  uStack_100 = *(undefined4 *)(iVar1 + iRam800373f8);
  (*pcRam80207250)(auStack_f8,&uStack_100,4);
  uStack_100 = *(undefined4 *)(iVar1 + iRam80037504);
  (*pcRam80207250)(auStack_f4,&uStack_100,4);
  uStack_100 = *(undefined4 *)(iVar1 + iRam80037508);
  (*pcRam80207250)(auStack_f0,&uStack_100,4);
  uStack_100 = *(undefined4 *)(iVar1 + iRam8003750c);
  (*pcRam80207250)(auStack_ec,&uStack_100,4);
  (*pcRam802072bc)(auStack_fc);
  return;
}
