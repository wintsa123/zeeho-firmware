// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e4170e，使用字符串 "[%s:%d] PQ tool Write R gain==%d== "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e422dc
// 地址：0x2e422dc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e422dc(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;
  int local_6c [3];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;

  FUN_ram_02e6869e("[%s:%d] PQ tool Write R gain==%d==\n","DRV_TCON_PQ_Tool_Write",0x1f5,*param_1);
  FUN_ram_02e6869e("[%s:%d] PQ tool Write G gain==%d==\n","DRV_TCON_PQ_Tool_Write",0x1f6,param_1[1])
  ;
  FUN_ram_02e6869e("[%s:%d] PQ tool Write B gain==%d==\n","DRV_TCON_PQ_Tool_Write",0x1f7,param_1[2])
  ;
  FUN_ram_02e6869e("[%s:%d] PQ tool Write R offset==%d==\n","DRV_TCON_PQ_Tool_Write",0x1f8,
                   param_1[3]);
  FUN_ram_02e6869e("[%s:%d] PQ tool Write G offset==%d==\n","DRV_TCON_PQ_Tool_Write",0x1f9,
                   param_1[4]);
  FUN_ram_02e6869e("[%s:%d] PQ tool Write B offset==%d==\n","DRV_TCON_PQ_Tool_Write",0x1fa,
                   param_1[5]);
  if (*(char *)(param_1 + 6) == '\x01') {
    local_6c[0] = *(int *)(unaff_gp + -0x1ed4c);
  }
  else {
    local_6c[0] = *(int *)(unaff_gp + 0x7f8);
  }
  local_6c[2] = *param_1;
  iVar1 = unaff_gp + local_6c[0] * 0x1c;
  *(int *)(iVar1 + 0x2042c) = local_6c[2];
  local_60 = param_1[1];
  *(undefined4 *)(iVar1 + 0x20430) = local_60;
  local_5c = param_1[2];
  *(undefined4 *)(iVar1 + 0x20434) = local_5c;
  local_58 = param_1[3];
  *(undefined4 *)(iVar1 + 0x20438) = local_58;
  local_54 = param_1[4];
  *(undefined4 *)(iVar1 + 0x2043c) = local_54;
  local_50 = param_1[5];
  *(undefined4 *)(iVar1 + 0x20440) = local_50;
  local_6c[1] = 1;
  FUN_ram_02e4170e(local_6c);
  return;
}
