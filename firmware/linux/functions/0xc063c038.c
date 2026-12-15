// 功能：注册 fib 规则操作集：复制 rules_ops 结构并校验回调表完整性，检查同一地址族是否已注册，随后挂入全局规则操作集链表，返回新操作集或 ENOMEM/EINVAL/EEXIST。
// 名称：fib_rules_register
// 地址：0xc063c038
// 组件：Linux
// 反编译器：Ghidra 12.2

int * fib_rules_register(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)kmemdup(param_1,0x60,0x24000c0);
  if (piVar2 == (int *)0x0) {
    return (int *)&DAT_fffffff4;
  }
  piVar2[0x15] = param_2;
  piVar2[0x12] = (int)(piVar2 + 0x12);
  piVar2[0x13] = (int)(piVar2 + 0x12);
  if (((((uint)piVar2[3] < 0x70) || (piVar2[9] == 0)) || (piVar2[10] == 0)) ||
     (((piVar2[0xc] == 0 || (piVar2[0xd] == 0)) || (piVar2[7] == 0)))) {
    piVar2 = (int *)&DAT_ffffffea;
LAB_c063c094:
    kfree();
    return piVar2;
  }
  piVar1 = (int *)(param_2 + 0xbc);
  piVar3 = (int *)*piVar1;
  if (piVar1 != piVar3) {
    do {
      if (*piVar2 == piVar3[-1]) {
        piVar2 = (int *)0xffffffef;
        goto LAB_c063c094;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar1 != piVar3);
  }
  piVar3 = *(int **)(param_2 + 0xc0);
  piVar2[1] = (int)piVar1;
  piVar2[2] = (int)piVar3;
  *piVar3 = (int)(piVar2 + 1);
  *(int **)(param_2 + 0xc0) = piVar2 + 1;
  return piVar2;
}
