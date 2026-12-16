// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5765c
// 地址：0x2d5765c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5765c(uint param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x137,
                     "_DVD_GCU_SetTransitionStateAndTarget");
    return 0xfffffffd;
  }
  if (param_1 < 0xc) {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x18),0xffffffff);
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    *(char *)(iVar1 + 0x2e) = (char)param_1;
    *(undefined4 *)(iVar1 + 0x34) = param_2;
    FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
    return 0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x13d,
                   "_DVD_GCU_SetTransitionStateAndTarget");
  return 0xfffffffa;
}
