// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e37c14、FUN_ram_02e6869e、FUN_ram_02e37b90，使用字符串 "[Disp][%s:%d] PQ tool Write Hue:==%d== "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3802a
// 地址：0x2e3802a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3802a(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_gp;
  int local_50 [2];
  undefined2 local_48;
  undefined2 local_46;
  int local_44 [3];
  uint local_38;

  if (*(char *)(param_1 + 2) == '\x01') {
    local_50[0] = *(int *)(unaff_gp + -0x1ed4c);
  }
  else {
    local_50[0] = *(int *)(unaff_gp + 0x7f8);
  }
  iVar2 = unaff_gp + 0x20134 + local_50[0] * 0xc;
  local_44[2] = (int)*(byte *)((int)param_1 + 10);
  *(byte *)(iVar2 + 0x2de) = *(byte *)((int)param_1 + 10);
  local_38 = (uint)*(byte *)((int)param_1 + 9);
  *(byte *)(iVar2 + 0x2dd) = *(byte *)((int)param_1 + 9);
  local_44[1] = 1;
  local_44[0] = local_50[0];
  FUN_ram_02e37c14(local_44);
  iVar2 = unaff_gp + 0x20134 + local_44[0] * 0xc;
  uVar1 = *(undefined1 *)((int)param_1 + 0xb);
  *(undefined4 *)(iVar2 + 0x2d4) = *param_1;
  *(undefined1 *)(iVar2 + 0x2df) = uVar1;
  FUN_ram_02e6869e("[Disp][%s:%d] PQ tool Write Hue:==%d==\n","DRV_DMIX_PQ_Tool_Write",0x2eb);
  local_46 = *(undefined2 *)(param_1 + 1);
  local_50[1] = 1;
  local_48 = *(undefined2 *)((int)param_1 + 6);
  FUN_ram_02e37b90(local_50);
  return;
}
