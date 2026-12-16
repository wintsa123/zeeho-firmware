// 功能：从接收队列 rbtree 中删除一个 skb 并更新内存记账，必要时释放该 skb。
// 名称：tcp_collapse_one.constprop.0
// 地址：0xc0661ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0661f56) */

undefined8 tcp_collapse_one_constprop_0(uint *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte in_Q;

  if (param_2 == 0) {
    uVar3 = rb_next();
    cVar4 = (int)uVar3 < 0;
    cVar5 = uVar3 == 0;
    cVar6 = '\x01';
    cVar7 = '\0';
    rb_erase(param_1,param_3);
  }
  else {
    uVar3 = *param_1;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
    cVar6 = uVar3 <= param_2;
    cVar7 = SBORROW4(param_2,uVar3);
    cVar4 = (int)(param_2 - uVar3) < 0;
    cVar5 = param_2 == uVar3;
    if ((bool)cVar5) {
      uVar3 = 0;
    }
    uVar1 = *param_1;
    puVar2 = (uint *)param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar1;
  }
  __kfree_skb(param_1);
  disableIRQinterrupts();
  iRam000000d8 = iRam000000d8 + 1;
  return CONCAT44((uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar6 << 2 | cVar7 << 1 | in_Q) << 0x1b,
                  uVar3);
}
