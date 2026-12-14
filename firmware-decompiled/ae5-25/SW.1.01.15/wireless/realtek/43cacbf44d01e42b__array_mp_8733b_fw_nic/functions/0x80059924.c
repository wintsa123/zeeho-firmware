// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004b77c，根据条件分支处理。
// 名称：FUN_80059924
// 地址：0x80059924
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059924(void)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;

  FUN_8004b77c();
  (*pcRam80200214)(0xff,0x6f,0x24);
  uVar2 = uRam80206baa;
  pcVar1 = pcRam802003b8;
  if ((bRam80206ba8 & 2) != 0) {
    uVar3 = (*pcRam802003bc)(uRam80206baa);
    (*pcVar1)(uVar2,uVar3 & 0xbf);
    uRam80206ba5 = 4;
  }
  return;
}
