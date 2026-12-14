// 功能：初始化物理层多信道并发状态与寄存器配置记录。
// 名称：FUN_80054034
// 地址：0x80054034
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054034(void)

{
  int iVar1;
  int iVar2;

  if (((uRam80207228 & 0x80) != 0) && (4 < uRam8020722c)) {
    FUN_8005062c(0x802025b8);
  }
  uRam80207570 = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_80053ea0(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 0x20);
  return;
}
