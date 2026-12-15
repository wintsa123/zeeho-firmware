// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d57722、FUN_ram_02d57554、FUN_ram_02d54ffa，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d57882，根据条件分支处理。
// 名称：FUN_ram_02d57796
// 地址：0x2d57796
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d57796(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_gp;
  char local_1a;
  char local_19;

  local_1a = '\0';
  local_19 = '\0';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x18b,"_DVD_GCU_Get_CurrentPGC_PB_TM")
    ;
    return 0xfffffffd;
  }
  FUN_ram_02d57722(&local_19);
  if (local_19 == '\x02') {
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x18) != 0) {
LAB_ram_02d57882:
        FUN_ram_02d57554(&local_1a);
        if (local_1a != '\0') {
          return 6;
        }
        FUN_ram_02d54ffa(&local_1a);
        if (local_1a != '\0') {
          return 6;
        }
        if (local_19 == '\x02') {
          iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
          if (iVar1 == 0) {
            return 6;
          }
          iVar1 = *(int *)(iVar1 + 0x18);
        }
        else {
          iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x3c);
          if (iVar1 == 0) {
            return 6;
          }
          iVar1 = *(int *)(iVar1 + 0x30);
        }
        if (iVar1 == 0) {
          return 6;
        }
        uVar2 = *(uint *)(iVar1 + 4);
        if ((uVar2 >> 6 & 3) == 1) {
          uVar3 = 0x19;
        }
        else {
          uVar3 = 0x1e;
        }
        *param_1 = ((uVar2 & 0xf) + (uVar2 >> 4 & 3) * 10) / uVar3 +
                   (uVar2 >> 8 & 0xf) + (uVar2 >> 0xc & 0xf) * 10 +
                   ((uVar2 >> 0x10 & 0xf) + (uVar2 >> 0x14 & 0xf) * 10 +
                   ((uVar2 >> 0x18 & 0xf) + (uVar2 >> 0x1c) * 10) * 0x3c) * 0x3c;
        return 0;
      }
      uVar4 = 0x19a;
LAB_ram_02d5781a:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,
                       "_DVD_GCU_Get_CurrentPGC_PB_TM");
      FUN_ram_02e6869e("%s(): PGCI is not loaded !\n","_DVD_GCU_Get_CurrentPGC_PB_TM");
      return 6;
    }
    uVar4 = 0x194;
  }
  else {
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x3c);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x30) != 0) goto LAB_ram_02d57882;
      uVar4 = 0x1a9;
      goto LAB_ram_02d5781a;
    }
    uVar4 = 0x1a3;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"_DVD_GCU_Get_CurrentPGC_PB_TM");
  return 6;
}
