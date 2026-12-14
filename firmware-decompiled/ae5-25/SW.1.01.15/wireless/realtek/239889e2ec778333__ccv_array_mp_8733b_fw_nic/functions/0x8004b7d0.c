// 功能：功能未能确认。读取 0x80200684 的字，写入 v0+0x0 指向的字节，比较 v0 与 1，调用 0x8004df98。
// 名称：FUN_8004b7d0
// 地址：0x8004b7d0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004b7d0(void)

{
  int iVar1;
  undefined4 uVar2;

  (*pcRam80200684)(0);
  (*pcRam8020057c)();
  iVar1 = FUN_8004df98(0x80207230,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_80041688();
    if (iVar1 == 1) {
      *puRam80201bf4 = 0x3f;
    }
    *pbRam80201c6c = *pbRam80201c6c & 0xfd;
    uVar2 = 1;
  }
  return uVar2;
}
