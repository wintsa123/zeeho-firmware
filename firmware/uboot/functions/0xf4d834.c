// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4c774、FUN_00f4aca8、FUN_00f4bb04、FUN_00f57fa0、FUN_00f19ce4，使用字符串 "yaffs: Writing %d bytes to chunk!!!!!!!!! "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f4d834
// 地址：0xf4d834
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f4d834(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_b0 [28];
  int local_94;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  int local_4c;

  iVar3 = *(int *)(param_1 + 8);
  FUN_00f4c774(iVar3,0);
  iVar1 = FUN_00f4aca8(param_1,param_2,auStack_b0);
  if ((iVar1 < 1) && (iVar2 = FUN_00f4bb04(param_1,param_2,0,0), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    FUN_00f57fa0(auStack_68,0,0x48);
    local_64 = *(undefined4 *)(param_1 + 0x30);
    if (iVar1 < 1) {
      local_4c = 1;
    }
    else {
      local_4c = local_94 + 1;
    }
    local_60 = param_2;
    local_5c = param_4;
    if (((int)param_4 < 1) || (*(uint *)(iVar3 + 8) < param_4)) {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: Writing %d bytes to chunk!!!!!!!!!\n",param_4);
      }
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c",0xbd6,
                   "yaffs_wr_data_obj");
      FUN_00f58db0(&LAB_00f5e6e8_1);
    }
    iVar2 = FUN_00f4bcb0(iVar3,param_3,auStack_68,param_5);
    if (0 < iVar2) {
      FUN_00f4bb04(param_1,param_2,iVar2,0);
      if (0 < iVar1) {
        FUN_00f4b8e4(iVar3,iVar1,1,0xbe0);
      }
      FUN_00f52494(param_1);
    }
  }
  return iVar2;
}
