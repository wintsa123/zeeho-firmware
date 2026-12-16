// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de5cfc
// 地址：0x2de5cfc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de5cfc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_a1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined8 uVar11;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;

  local_38 = 0;
  local_34 = 0;
  puVar9 = *(undefined4 **)(param_1 + 0x18c);
  uVar8 = *(undefined4 *)(param_1 + 400);
  if (*(int *)(param_1 + 0x188) == 0) {
    iVar3 = FUN_ram_02d1b476(0xa28);
    *(int *)(param_1 + 0x188) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    FUN_ram_02d10b6c(iVar3,0,0xa28);
  }
  local_3c = param_2 + 8;
  uVar6 = param_3 - 8;
  local_40 = uVar6;
  uVar11 = (*(code *)puVar9[1])(uVar8,(code *)puVar9[1],0,0,1);
  pcVar10 = FUN_ram_02de4fa0;
  local_38 = (uint)uVar11 - local_40;
  local_34 = (int)((ulonglong)uVar11 >> 0x20) - (uint)((uint)uVar11 < local_38);
  uVar7 = local_38;
  iVar3 = local_34;
  while( true ) {
    do {
      if ((pcVar10 == (code *)0x0) ||
         (pcVar10 = (code *)(*pcVar10)(param_1,&local_3c,&local_40,&local_38), iVar2 = local_34,
         uVar1 = local_38, pcVar10 == (code *)0x0)) {
        return 0;
      }
      uVar5 = (uint)(local_40 + local_38 < local_40) + local_34;
      uVar4 = ((int)uVar6 >> 0x1f) + iVar3 + (uint)(uVar6 + uVar7 < uVar6);
    } while ((uVar5 <= uVar4) && ((uVar5 != uVar4 || (local_40 + local_38 <= uVar6 + uVar7))));
    (*(code *)puVar9[1])(uVar8,(code *)puVar9[1],local_38,local_34,0);
    if (extraout_a1 < 0) {
      return 0;
    }
    uVar6 = (*(code *)*puVar9)(uVar8,*(undefined4 *)(param_1 + 0x100),0x8000,(code *)*puVar9);
    if ((int)uVar6 < 0) break;
    local_3c = *(int *)(param_1 + 0x100);
    uVar7 = uVar1;
    iVar3 = iVar2;
    local_40 = uVar6;
  }
  return 0;
}
