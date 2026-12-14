// 功能：功能未能确认。读取 0x80206dad 的字节，写入 a1+0x0 指向的字节，按 v1 是否为零选择路径，调用 0x8004156c。
// 名称：FUN_8004182c
// 地址：0x8004182c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004182c(undefined1 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;

  if (((bRam80206dad & 4) == 0) && (cRam80206e4b != '\0')) {
    *pcRam80201444 = *pcRam80201444 + '\x01';
  }
  if (((bRam80206dad & 4) == 0) && (cRam80206e4b == '\0')) {
    (*pcRam8020021c)(param_1,3);
    FUN_8004156c(1,4);
  }
  else {
    (*pcRam8020021c)(param_1,0);
    FUN_8004156c(1,0xc);
    uVar2 = uRam80206bc2;
    pcVar1 = pcRam802003b8;
    uVar3 = (*pcRam802003bc)(uRam80206bc2);
    (*pcVar1)(uVar2,uVar3 & 0x7f);
    uVar2 = uRam80206bc2;
    pcVar1 = pcRam802003b8;
    uVar3 = (*pcRam802003bc)(uRam80206bc2);
    (*pcVar1)(uVar2,uVar3 & 0xdf);
    (*pcRam80200468)(0xc);
  }
  (*pcRam80200214)(0xff,0,0);
  return;
}
