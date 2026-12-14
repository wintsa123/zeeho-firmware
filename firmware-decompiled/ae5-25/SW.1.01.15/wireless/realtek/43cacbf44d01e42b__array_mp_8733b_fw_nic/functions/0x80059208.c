// 功能：功能未能确认。读取 0x80206ba8 的字节，比较 a1 与 2，调用 0x80043ac0。
// 名称：FUN_80059208
// 地址：0x80059208
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059208(void)

{
  if ((bRam80206ba8 & 1) != 0) {
    if ((bRam80206ba8 >> 6 & 1) == 0) {
      if (cRam80206ba6 == '\x02') {
        return;
      }
    }
    else {
      if (cRam80206ba6 == '\x02') {
        return;
      }
      if ((bRam80206ba8 & 1) != 0) {
        FUN_80043ac0(2,1,uRam80206ba9);
      }
    }
  }
  (*pcRam8020046c)();
  return;
}
