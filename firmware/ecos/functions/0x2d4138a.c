// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nalg_unquant、FUN_ram_02d31168、FUN_ram_02d45d9e、FUN_ram_02d40f86、FUN_ram_02d40fec，使用字符串 "assertion failed: K>0 alg_unquant() needs at …"，并访问全局量 LAB_ram_02d413d8，根据条件分支处理。
// 名称：FUN_ram_02d4138a
// 地址：0x2d4138a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4138a(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,short param_7)

{
  int iVar1;
  char *pcVar2;
  undefined4 *extraout_a1;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;

  local_2c = param_4;
  local_28 = param_6;
  local_24 = param_5;
  local_20 = param_1;
  if (param_3 < 1) {
    pcVar2 = "assertion failed: K>0\nalg_unquant() needs at least one pulse";
    uVar3 = 0x173;
    puVar4 = &local_2c;
  }
  else {
    puVar4 = param_2;
    if (1 < (int)param_2) goto LAB_ram_02d413d8;
    pcVar2 = "assertion failed: N>1\nalg_unquant() needs at least two dimensions";
    uVar3 = 0x174;
  }
  FUN_ram_02d31168(pcVar2,"celt/vq.c",uVar3);
  param_2 = extraout_a1;
LAB_ram_02d413d8:
  iVar1 = -((int)param_2 * 4 + 10U & 0xfffffff8);
  local_1c = auStack_30 + iVar1;
  local_28 = FUN_ram_02d45d9e(auStack_30 + iVar1);
  FUN_ram_02d40f86(local_1c,local_20,puVar4,local_28,(int)param_7);
  FUN_ram_02d40fec(local_20,puVar4,0xffffffff,local_24,param_3,local_2c);
  FUN_ram_02d40f46(local_1c,puVar4,local_24);
  return;
}
