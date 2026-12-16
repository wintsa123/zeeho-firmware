// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75334、FUN_ram_02d1adfc、FUN_ram_02db4150，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d77b18
// 地址：0x2d77b18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d77b18(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\0';
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1296,
                     "CDDA_NAV_GetHighPrecisionElapsedTime");
    return 0xfffffffd;
  }
  FUN_ram_02d75334(&local_11);
  if ((local_11 == '\0') || (local_11 == '\x03')) {
    return 1;
  }
  uVar2 = 0xfffffff9;
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c),0xffffffff);
  iVar1 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c));
  return uVar2;
}
