// 功能：功能未能确认。读写 0x80204364 的字节，按 v1 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_8004d7a4
// 地址：0x8004d7a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d7a4(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;

  (*pcRam80200178)(0x8020522a,param_1,1);
  if ((bRam8020522a & 1) == 0) {
    if (cRam802051eb == '\0') {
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
    uVar1 = uRam802070e4;
    uVar2 = uRam8020158c;
    cRam80204364 = '\0';
    *puRam80201828 = uRam802070e4;
    *puRam8020182c = uVar1;
    uVar2 = *puRam80201830 | uVar2;
  }
  else {
    if (cRam80204364 == '\0') {
      uRam802070e4 = *puRam80201828;
    }
    cRam80204364 = cRam80204364 + '\x01';
    (*pcRam802001c8)(0);
    (*pcRam802001c8)(0x10);
    (*pcRam802001c8)(0x20);
    (*pcRam802001c8)(0x30);
    (*pcRam802001c0)(0);
    (*pcRam802001c0)(0x10);
    (*pcRam802001c0)(0x20);
    (*pcRam802001c0)(0x30);
    uVar2 = *puRam80201830 & uRam80201834;
  }
  *puRam80201830 = uVar2;
  return;
}
