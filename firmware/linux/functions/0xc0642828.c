// 功能：激活 htb 类的优先级位图：模式 1（叶子）沿父类链逐级把优先级位插入对应 id 红黑树，并向上合并尚未激活的优先级位；模式 2（内部类）把优先级位或入 qdisc 每优先级的活动位图并逐位插入对应 id 树。
// 名称：htb_activate_prios
// 地址：0xc0642828
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_activate_prios(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar1 = *(int *)(param_2 + 0x11c);
  uVar5 = *(uint *)(param_2 + 0x118);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_2 + 100);
    uVar4 = uVar5;
    iVar6 = param_2;
    if (uVar5 != 0 && *(int *)(param_2 + 100) != 0) {
      while( true ) {
        param_2 = iVar1;
        uVar5 = uVar4;
        do {
          uVar2 = 0x1f - LZCOUNT(-uVar4 & uVar4);
          uVar3 = 1 << (uVar2 & 0xff);
          iVar1 = uVar2 * 0xc + param_2;
          uVar4 = uVar4 & ~uVar3;
          if (*(int *)(iVar1 + 0xb0) != 0) {
            uVar5 = uVar5 & ~uVar3;
          }
          htb_add_to_id_tree(iVar1 + 0xb0,iVar6);
        } while (uVar4 != 0);
        iVar1 = *(int *)(param_2 + 0x11c);
        *(uint *)(param_2 + 0x118) = *(uint *)(param_2 + 0x118) | uVar5;
        if (iVar1 != 1) goto LAB_c06428a4;
        if (*(int *)(param_2 + 100) == 0 || uVar5 == 0) break;
        iVar1 = *(int *)(param_2 + 100);
        uVar4 = uVar5;
        iVar6 = param_2;
      }
    }
  }
  else {
LAB_c06428a4:
    if (uVar5 != 0 && iVar1 == 2) {
      iVar1 = param_1 + *(int *)(param_2 + 0x5c) * 4;
      *(uint *)(iVar1 + 0x110) = *(uint *)(iVar1 + 0x110) | uVar5;
      do {
        uVar4 = 0x1f - LZCOUNT(-uVar5 & uVar5);
        uVar5 = uVar5 & ~(1 << (uVar4 & 0xff));
        htb_add_to_id_tree(uVar4 * 0xc + *(int *)(param_2 + 0x5c) * 100 + 0x134 + param_1,param_2);
      } while (uVar5 != 0);
      return;
    }
  }
  return;
}
