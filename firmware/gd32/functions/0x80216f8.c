// 功能：查表输出当前状态、事件名称和 ACC 状态，供状态机日志跟踪。
// 名称：FUN_080216f8
// 地址：0x80216f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080216f8(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;

  puVar2 = (&PTR_s_S_STANDBY_08050d10)[DAT_20005550];
  puVar3 = (&PTR_s_E_INIT_STANDBY_08050c6c)[DAT_20005551];
  iVar1 = FUN_0803c2c8();
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
               ,0x660,"currentState:%s,%s,ACC:%s,%d,%d",puVar2,puVar3,
               *(undefined4 *)(iVar1 * 4 + 0x200001ac),DAT_20005552,DAT_20005545);
  return;
}
