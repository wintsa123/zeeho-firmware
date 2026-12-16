// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e23866、FUN_ram_02e22eb6、FUN_ram_02e22f60、FUN_ram_02e2300c、FUN_ram_02e2319c，操作全局量 LAB_ram_02e23dbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e23cea
// 地址：0x2e23cea
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e23cea(byte *param_1,ulonglong *param_2,int *param_3)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int local_34;

  local_34 = *param_3;
  uVar6 = 0;
  pbVar5 = param_1;
  do {
    uVar7 = (int)pbVar5 - (int)param_1 & 0xff;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    iVar4 = 0;
    do {
      uVar3 = 1 << (7U - iVar4 & 0x1f) & 0xff;
      if ((uVar3 & bVar1) != 0) {
        uVar3 = uVar3 ^ bVar1;
        if ((((((local_34 == 0) && (iVar4 = FUN_ram_02e23866(param_1,&local_34), iVar4 != 0)) &&
              (iVar4 = FUN_ram_02e22eb6(param_1,&local_34), iVar4 != 0)) &&
             ((iVar4 = FUN_ram_02e22f60(param_1,&local_34), iVar4 != 0 &&
              (iVar4 = FUN_ram_02e2300c(param_1,&local_34), iVar4 != 0)))) &&
            ((iVar4 = FUN_ram_02e2319c(param_1,&local_34), iVar4 != 0 &&
             ((iVar4 = FUN_ram_02e231fc(param_1,&local_34), iVar4 != 0 &&
              (iVar4 = FUN_ram_02e23316(param_1,&local_34), iVar4 != 0)))))) &&
           ((iVar4 = FUN_ram_02e23900(param_1,&local_34), iVar4 != 0 &&
            ((iVar4 = FUN_ram_02e239b6(param_1,&local_34), iVar4 != 0 &&
             (iVar4 = FUN_ram_02e23bb4(param_1,&local_34), iVar4 != 0)))))) {
          local_34 = -0x80000000;
        }
        goto LAB_ram_02e23dbc;
      }
      iVar4 = iVar4 + 1;
      uVar6 = uVar6 + 1 & 0xff;
    } while (iVar4 != 8);
  } while (pbVar5 != param_1 + 8);
  uVar3 = 0;
  uVar7 = 8;
LAB_ram_02e23dbc:
  uVar8 = FUN_ram_02d10cc4(uVar3,0,uVar6 << 3);
  uVar2 = 0;
  for (uVar3 = 0; uVar3 <= uVar6; uVar3 = uVar3 + 1 & 0xff) {
    uVar9 = uVar8;
    if (uVar3 != 0) {
      uVar9 = FUN_ram_02d10cc4(param_1[uVar7 + uVar3],0,(uVar6 - uVar3) * 8);
      uVar9 = uVar9 | uVar2;
    }
    uVar2 = uVar9;
  }
  if (uVar6 == 0x40) {
    local_34 = 0;
    uVar2 = 0;
  }
  *param_2 = uVar2;
  *param_3 = local_34;
  return uVar6 + 1 & 0xff;
}
