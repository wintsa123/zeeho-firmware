// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be、FUN_ram_02d1ad52、FUN_ram_02e6869e、s、FUN_ram_02d1a8e6，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d57320
// 地址：0x2d57320
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d57320(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_ram_02d1b5be();
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x105,"_DVD_GCU_DestroyDataStructure")
    ;
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x10d,"_DVD_GCU_DestroyDataStructure")
    ;
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x111,"_DVD_GCU_DestroyDataStructure")
    ;
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x115,"_DVD_GCU_DestroyDataStructure")
    ;
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x119,"_DVD_GCU_DestroyDataStructure")
    ;
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x11d,"_DVD_GCU_DestroyDataStructure")
    ;
  }
  iVar1 = FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x121,"_DVD_GCU_DestroyDataStructure")
    ;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_ram_02d73b5c();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_ram_02d73b5c();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return 0;
}
