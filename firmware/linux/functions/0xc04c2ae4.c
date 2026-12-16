// 功能：清除 refs_pte_range。
// 名称：clear_refs_pte_range
// 地址：0xc04c2ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clear_refs_pte_range(uint *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  char cVar7;
  byte in_Q;
  uint in_cpsr;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;

  uVar1 = (param_2 & 0x1fffff) >> 0xc;
  piVar5 = *(int **)(param_4 + 0x1c);
  uVar6 = *(undefined4 *)(param_4 + 0x18);
  iVar2 = (*param_1 & 0xfffff000) + 0x7f000000;
  uVar10 = CONCAT44(iVar2,uVar1);
  puVar3 = (uint *)(iVar2 + uVar1 * 4);
  uVar1 = param_3;
  for (; param_2 != param_3; param_2 = param_2 + 0x1000) {
    cVar7 = SBORROW4(*piVar5,4);
    if ((*piVar5 != 4) &&
       (uVar1 = *puVar3, uVar10 = CONCAT44(param_2,uVar6), (int)(uVar1 << 0x1f) < 0)) {
      uVar9 = vm_normal_page(uVar6,param_2);
      uVar10 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),puVar3);
      puVar4 = (uint *)uVar9;
      uVar1 = 0;
      if (puVar4 != (uint *)0x0) {
        uVar1 = *puVar3;
        uVar10 = CONCAT44(uVar1,puVar3) & 0xfffffffdffffffff;
        uVar8 = in_cpsr;
        if ((int)(uVar1 << 0x1e) < 0) {
          uVar10 = (*DAT_c078d024)(puVar3,uVar1 & 0xfffffffd,0);
          uVar8 = in_cpsr;
        }
        uVar1 = puVar4[5];
        iVar2 = uVar1 << 0x1f;
        if (iVar2 < 0) {
          puVar4 = (uint *)(uVar1 - 1);
        }
        uVar1 = (uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar1 & 2) != 0) << 2 |
                             cVar7 << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        *puVar4 = *puVar4 & 0xfffffffb;
        in_cpsr = uVar8 & 0xffffff00;
        in_Q = (uVar8 >> 0x1b & 1) != 0;
      }
    }
    puVar3 = puVar3 + 1;
  }
  _cond_resched((int)uVar10,(int)(uVar10 >> 0x20),uVar1);
  return 0;
}
