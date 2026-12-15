// 功能：检查 VHAL 同步状态，按条件提交 MCU_LOG_REPORT 信号，涉及缓存 0x2000450c。
// 名称：FUN_08020924
// 地址：0x8020924
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020924(void)

{
  int iVar1;

  DAT_2000450c = DAT_2000450c + '\x01';
  iVar1 = FUN_08028764();
  if (((iVar1 == 1) && (iVar1 = FUN_0802044a(0x20002244), DAT_2000450c == -0x38)) && (iVar1 != 0)) {
    DAT_2000450c = '\0';
    FUN_0802af30(0x1a);
  }
  return;
}
