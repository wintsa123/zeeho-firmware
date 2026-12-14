// 功能：功能未能确认。读取 0x80206dad 的字节，按 v0 是否为零选择路径，调用 0x8004156c。
// 名称：FUN_8004191c
// 地址：0x8004191c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004191c(undefined1 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  byte bVar3;

  if ((bRam80206dad & 8) == 0) {
    FUN_8004156c(1,0xc);
  }
  else {
    (*pcRam8020021c)(param_1,1);
    FUN_8004156c(1,4);
    uVar2 = uRam80206bc2;
    pcVar1 = pcRam802003b8;
    if ((((bRam802051ce & 1) != 0) || ((bRam80206bc0 & 1) != 0)) &&
       (((bRam802051ce & 4) != 0 || ((bRam80206bc0 & 4) != 0)))) {
      bVar3 = (*pcRam802003bc)(uRam80206bc2);
      (*pcVar1)(uVar2,bVar3 | 0x80);
      uVar2 = uRam80206bc2;
      pcVar1 = pcRam802003b8;
      bVar3 = (*pcRam802003bc)(uRam80206bc2);
      (*pcVar1)(uVar2,bVar3 | 0x20);
    }
    (*pcRam80200468)(4);
  }
  (*pcRam80200214)(0xff,0,0);
  return;
}
