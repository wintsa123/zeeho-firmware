// 功能：功能未能确认。读取 0x80200488 的字，写入 s0+0x1c74 指向的字节，比较 v0 与 1，调用 0x80043ac0。
// 名称：FUN_800441bc
// 地址：0x800441bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800441bc(undefined1 param_1)

{
  int iVar1;

  iVar1 = (*pcRam80200488)(uRam802051ec);
  if (iVar1 == 1) {
    bRam80206dac = bRam80206dac & 0xdf;
    if ((bRam80206daf & 4) == 0) {
      FUN_80043ac0(4,1,param_1);
    }
  }
  else {
    bRam80206dac = bRam80206dac | 0x20;
  }
  return;
}
