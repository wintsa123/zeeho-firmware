// 功能：功能未能确认。读写 0x8020434c 的字节，按 v1 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_8004d784
// 地址：0x8004d784
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d784(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;

  (*pcRam80200178)(0x80205212,param_1,1);
  if ((bRam80205212 & 1) == 0) {
    if (cRam802051d3 == '\0') {
      (*pcRam802001c4)(0x10);
      (*pcRam802001c4)(0x20);
      (*pcRam802001c4)(0x30);
    }
    else {
      (*pcRam802001c4)(0);
      (*pcRam802001c4)(0x10);
      (*pcRam802001c4)(0x20);
      (*pcRam802001c4)(0x30);
      (*pcRam802001bc)(0);
    }
    (*pcRam802001bc)(0x10);
    (*pcRam802001bc)(0x20);
    (*pcRam802001bc)(0x30);
    uVar1 = uRam802070cc;
    uVar2 = uRam80201584;
    cRam8020434c = '\0';
    *puRam80201820 = uRam802070cc;
    *puRam80201824 = uVar1;
    uVar2 = *puRam80201828 | uVar2;
  }
  else {
    if (cRam8020434c == '\0') {
      uRam802070cc = *puRam80201820;
    }
    cRam8020434c = cRam8020434c + '\x01';
    (*pcRam802001c8)(0);
    (*pcRam802001c8)(0x10);
    (*pcRam802001c8)(0x20);
    (*pcRam802001c8)(0x30);
    (*pcRam802001c0)(0);
    (*pcRam802001c0)(0x10);
    (*pcRam802001c0)(0x20);
    (*pcRam802001c0)(0x30);
    uVar2 = *puRam80201828 & uRam8020182c;
  }
  *puRam80201828 = uVar2;
  return;
}
