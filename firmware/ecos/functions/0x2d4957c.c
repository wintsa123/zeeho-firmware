// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d49164，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d4957c
// 地址：0x2d4957c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4957c(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_60 [4];
  byte local_5c;
  undefined1 auStack_5b [31];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar1 = FUN_ram_02d49164(0x50,auStack_60);
  if ((iVar1 == 0) && (auStack_5b[local_5c] = 0, 0x32 < local_5c)) {
    *param_1 = local_3c;
    param_1[1] = uStack_38;
    param_1[2] = uStack_34;
    param_1[3] = uStack_30;
    param_1[4] = uStack_2c;
    return 0;
  }
  return 0xffffffff;
}
