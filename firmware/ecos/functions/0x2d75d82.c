// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d75334、FUN_ram_02e6869e、FUN_ram_02db2b40、FUN_ram_02d75ab4，使用字符串 "[CDDA] Msg Stop PE "，根据条件分支处理。
// 名称：FUN_ram_02d75d82
// 地址：0x2d75d82
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d75d82(void)

{
  int iVar1;
  char *pcVar2;
  int unaff_gp;
  char local_11;

  FUN_ram_02d75334(&local_11);
  if (local_11 != '\0') {
    FUN_ram_02e6869e("[CDDA] Msg Stop PE\n");
    iVar1 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
    if (iVar1 == 0) {
      FUN_ram_02d75ab4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
      pcVar2 = "[CDDA] Msg PE Stopped\n";
    }
    else {
      pcVar2 = "[CDDA] Msg PE Stop Failed\n";
    }
    FUN_ram_02e6869e(pcVar2);
  }
  return;
}
