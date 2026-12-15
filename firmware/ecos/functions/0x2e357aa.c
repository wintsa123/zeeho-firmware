// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e382fe，使用字符串 "[Disp][%s:%d] Can not get TCON API "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e357aa
// 地址：0x2e357aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e357aa(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;
  undefined1 local_35;
  undefined2 local_34;
  undefined2 local_32;
  uint local_30 [3];
  undefined4 local_24;

  if ((2 < param_1) || (1 < param_2)) {
    return;
  }
  if (*(int *)(unaff_gp + 0x20138) == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Can not get TCON API\n","_DISP_Timing",0x13c);
    return;
  }
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0x140);
  (*pcVar2)(&local_34,&local_32,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 400);
  (*pcVar2)(&local_35,pcVar2);
  iVar1 = unaff_gp + 0x20134 + (param_1 + 0x2a) * 4;
  *(undefined2 *)(iVar1 + 4) = local_34;
  *(undefined2 *)(iVar1 + 6) = local_32;
  *(undefined1 *)(unaff_gp + 0x20556) = local_35;
  local_30[1] = 8;
  local_30[0] = param_1;
  local_30[2] = param_2;
  local_24 = param_3;
  iVar1 = FUN_ram_02e382fe(local_30);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Out%d, failed, ret = %d\n","_DISP_Timing",0x157,param_1,iVar1);
  }
  return;
}
