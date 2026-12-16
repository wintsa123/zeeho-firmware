// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02e42fea，使用字符串 "%s(%d):%s(): error! "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d6eac8
// 地址：0x2d6eac8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6eac8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;

  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0xa76,
                     "DVDVR_GetCurPlayBackVideoAttribute");
    return -3;
  }
  if (((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) ||
     (param_3 == (undefined4 *)0x0)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0xa7c,
                     "DVDVR_GetCurPlayBackVideoAttribute");
    return -10;
  }
  *param_1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = FUN_ram_02e42fea(0,auStack_30);
  if (iVar1 != 0) {
    return iVar1;
  }
  *param_1 = local_28;
  *param_2 = local_24;
  switch(*(uint *)(unaff_gp + 0x1f714) & 0x7fffffff) {
  case 0:
    *param_3 = 0;
    return 0;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 6;
    break;
  default:
    FUN_ram_02e6869e("[DVD] Get Video FrameRate Error FrameRate[%d]!\n");
    return 0;
  }
  *param_3 = uVar2;
  return 0;
}
