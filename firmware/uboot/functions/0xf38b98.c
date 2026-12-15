// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f592ec、FUN_00f38230、FUN_00f37e94，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f38b98
// 地址：0xf38b98
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f38b98(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  uint *local_34;
  int local_30;
  int local_2c;

  iVar4 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0xa4);
  iVar8 = *(int *)(iVar6 + 0x68);
  iVar5 = *(int *)(iVar6 + 0x60);
  uVar10 = *param_3;
  if ((uVar10 & 0x10) == 0) {
    local_2c = 1;
    uVar7 = 0;
  }
  else {
    iVar1 = FUN_00f592b4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar8);
    uVar7 = iVar1 - 1;
    local_2c = -1;
  }
  if ((uVar10 & 0x80) == 0) {
    local_30 = 1;
  }
  else {
    local_30 = *(int *)(iVar6 + 0x70);
    iVar1 = FUN_00f592b4(*(undefined4 *)(iVar6 + 0x78),*(undefined4 *)(iVar6 + 0x7c),iVar8);
    uVar7 = uVar7 & iVar1 - 1U;
  }
  puVar9 = param_3;
  local_34 = param_3;
  do {
    if (local_30 <= (int)puVar9 - (int)param_3) {
      return 0;
    }
    *(undefined1 *)(puVar9 + 4) = 0;
    local_34 = local_34 + 1;
    *local_34 = 0xffffffff;
    for (iVar1 = 0; iVar1 < (int)param_3[6]; iVar1 = iVar1 + 1) {
      iVar11 = iVar1 * local_2c + uVar7;
      uVar12 = FUN_00f592ec(iVar11,iVar11 >> 0x1f,*(undefined4 *)(iVar6 + 0x68));
      FUN_00f38230(param_1,param_2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                   *(undefined4 *)(param_1 + 0x14),param_3);
      iVar2 = FUN_00f37e94(param_2,iVar3 + iVar4,*(undefined4 *)(param_1 + 0x14),param_3);
      if (iVar2 == 0) {
        *local_34 = iVar11 << (iVar8 - iVar5 & 0xffU);
        if ((*param_3 & 0x100) != 0) {
          uVar10 = param_3[3];
          if ((*param_3 & 0x40000) == 0) {
            uVar10 = uVar10 + *(int *)(param_1 + 0x14);
          }
          *(undefined1 *)(puVar9 + 4) = *(undefined1 *)(param_2 + uVar10);
        }
        break;
      }
    }
    puVar9 = (uint *)((int)puVar9 + 1);
    iVar1 = FUN_00f592b4(*(undefined4 *)(iVar6 + 0x78),*(undefined4 *)(iVar6 + 0x7c),
                         *(undefined4 *)(iVar6 + 0x68));
    uVar7 = uVar7 + iVar1;
  } while( true );
}
