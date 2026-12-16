// 功能：返回 kobject 所属的 namespace 标记（调用 ktype 的 namespace 回调）
// 名称：kobject_namespace
// 地址：0xc052fb90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kobject_namespace(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;

  if ((((*(int *)(param_1 + 0xc) == 0) ||
       (iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x14), iVar3 == 0)) ||
      (pcVar4 = *(code **)(iVar3 + 0xc), pcVar4 == (code *)0x0)) ||
     ((piVar1 = (int *)(*pcVar4)(), piVar1 == (int *)0x0 || (*piVar1 == 0)))) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc052fbb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(param_1);
  return uVar2;
}
