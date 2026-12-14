// 功能：功能未能确认。读取 0x802013fc 的字，写入 v0+0x0 指向的字，比较 s1 与 24，经 0x80200494 回调。
// 名称：FUN_80045fe4
// 地址：0x80045fe4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045fe4(uint param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_18 [12];

  uVar2 = (param_1 & 0xff) << 3 | uRam802013fc;
  iVar3 = 0;
  do {
    *puRam80201494 = uVar2;
    (*pcRam80200494)(0x673,0x80,0,0x14,auStack_18);
    uVar2 = uVar2 + 1;
    puVar1 = (undefined4 *)(param_2 + iVar3);
    iVar3 = iVar3 + 4;
    *puVar1 = *puRam802018ec;
  } while (iVar3 != 0x18);
  return;
}
