// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d11884、FUN_ram_02d114ec、FUN_ram_02e680d0，使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6810c
// 地址：0x2e6810c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6810c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6
                     )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  longlong lVar7;
  undefined4 local_54;
  char local_50 [32];

  lVar7 = CONCAT44(param_2,param_1);
  if (param_5 == 0) {
    cVar6 = ' ';
  }
  else {
    cVar6 = '0';
  }
  iVar1 = 0;
  do {
    local_50[iVar1] = cVar6;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  local_54 = param_3;
  if (param_1 == 0 && param_2 == 0) {
    local_50[0] = '0';
    iVar4 = 1;
  }
  else {
    iVar1 = 0;
    do {
      iVar2 = FUN_ram_02d11884(lVar7,local_54,0);
      iVar4 = iVar1 + 1;
      local_50[iVar1] = "0123456789ABCDEF"[iVar2];
      lVar7 = FUN_ram_02d114ec(lVar7,local_54,0);
      iVar1 = iVar4;
    } while (lVar7 != 0);
  }
  uVar5 = iVar4 * (uint)(param_6 <= iVar4) | param_6 * (uint)(iVar4 < param_6);
  uVar3 = uVar5 - 1;
  if (param_4 == 0x2d) {
    if (local_50[uVar5 - 1] == cVar6) {
      uVar5 = uVar3;
    }
    uVar3 = uVar5;
    local_50[uVar3] = '-';
  }
  for (; uVar3 != 0xffffffff; uVar3 = uVar3 - 1) {
    FUN_ram_02e680d0((int)local_50[uVar3]);
  }
  return;
}
