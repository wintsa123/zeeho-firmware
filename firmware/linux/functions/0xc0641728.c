// 功能：销毁动作链表：沿链表逐项调用 __tcf_hash_release 释放动作引用，释放成功时 module_put 对应模块，遇到负返回值则中止并返回该错误码，否则返回最后结果。
// 名称：tcf_action_destroy
// 地址：0xc0641728
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_action_destroy(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)*param_1;
  if (param_1 == piVar4) {
    iVar3 = 0;
  }
  else {
    piVar2 = (int *)*piVar4;
    do {
      piVar1 = piVar2;
      iVar5 = piVar4[-3];
      iVar3 = __tcf_hash_release(piVar4 + -3,param_2 != 0,1);
      if (iVar3 == 1) {
        module_put(*(undefined4 *)(iVar5 + 0x20));
      }
      else if (iVar3 < 0) {
        return iVar3;
      }
      piVar2 = (int *)*piVar1;
      piVar4 = piVar1;
    } while (param_1 != piVar1);
  }
  return iVar3;
}
