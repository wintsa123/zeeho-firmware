// 功能：功能未能确认。读取 0x80206bc0 的字节，比较 a1 与 2，调用 0x80043ac0。
// 名称：FUN_8005936c
// 地址：0x8005936c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005936c(void)

{
  if ((bRam80206bc0 & 1) != 0) {
    if ((bRam80206bc0 >> 6 & 1) == 0) {
      if (cRam80206bbe == '\x02') {
        return;
      }
    }
    else {
      if (cRam80206bbe == '\x02') {
        return;
      }
      if ((bRam80206bc0 & 1) != 0) {
        FUN_80043ac0(2,1,uRam80206bc1);
      }
    }
  }
  (*pcRam8020046c)();
  return;
}
