// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d55a4e、FUN_ram_02d57c14、FUN_ram_02e6869e、s、FUN_ram_02d581ea，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d58504，根据条件分支处理。
// 名称：FUN_ram_02d58470
// 地址：0x2d58470
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d58470(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short local_1a;

  local_1a = 0;
  FUN_ram_02d55a4e(&local_1a);
  iVar1 = FUN_ram_02d57c14(local_1a);
  if ((iVar1 == 0) || (local_1a == 0)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1359,"_DVD_GCU_OnTimeSearch_Play");
  }
  else {
    iVar2 = FUN_ram_02d581ea(iVar1,10,param_1);
    if (iVar2 != 0) {
      return;
    }
    iVar1 = FUN_ram_02d54cb2(iVar1,param_1,1);
    if (iVar1 == 0) {
      uVar3 = 2;
      uVar4 = 4;
      goto LAB_ram_02d58504;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1353,"_DVD_GCU_OnTimeSearch_Play");
  }
  uVar3 = 0;
  uVar4 = uVar3;
LAB_ram_02d58504:
  FUN_ram_02d580c4(uVar3,uVar4);
  return;
}
