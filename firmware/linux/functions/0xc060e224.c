// 功能：打印一条 binder transaction 的调试信息：源/目标 pid、code、flags、priority、buffer 大小及 buffer 状态。
// 名称：print_binder_transaction
// 地址：0xc060e224
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_binder_transaction(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;

  piVar8 = (int *)param_3[4];
  iVar3 = 0;
  uVar9 = 0;
  if (piVar8 != (int *)0x0) {
    iVar3 = piVar8[4];
    uVar9 = *(undefined4 *)(*piVar8 + 0x18);
  }
  uVar1 = 0;
  if (param_3[6] != 0) {
    uVar1 = *(undefined4 *)(param_3[6] + 0x18);
  }
  uVar6 = 0;
  if (param_3[7] != 0) {
    uVar6 = *(undefined4 *)(param_3[7] + 0x10);
  }
  uVar10 = param_3[0xc];
  uVar11 = param_3[0xd];
  uVar7 = param_3[0xb];
  uVar2 = *(byte *)(param_3 + 9) & 1;
  puVar12 = param_3;
  seq_printf(param_1,"%s %d: %pK from %d:%d to %d:%d code %x flags %x pri %ld r%d",param_2,*param_3,
             param_3,uVar9,iVar3,uVar1,uVar6,uVar7,uVar10,uVar11,uVar2);
  iVar4 = param_3[10];
  if (iVar4 == 0) {
    seq_puts(param_1," buffer free\n");
    return;
  }
  puVar5 = *(undefined4 **)(iVar4 + 0x1c);
  if (puVar5 != (undefined4 *)0x0) {
    seq_printf(param_1," node %d",*puVar5,puVar5,puVar12,uVar9,iVar3,uVar1,uVar6,uVar7,uVar10,uVar11
               ,uVar2);
    iVar4 = param_3[10];
  }
  seq_printf(param_1," size %zd:%zd data %pK\n",*(undefined4 *)(iVar4 + 0x20),
             *(undefined4 *)(iVar4 + 0x24),iVar4 + 0x28,uVar9,iVar3,uVar1,uVar6,uVar7,uVar10,uVar11,
             uVar2);
  return;
}
