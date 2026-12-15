// 功能：计算 IPv6 伪首部校验和：累加源/目的地址、长度与协议号，折叠进位后返回 16 位反码校验和。
// 名称：__csum_ipv6_magic
// 地址：0xc052c464
// 组件：Linux
// 反编译器：Ghidra 12.2

int __csum_ipv6_magic(uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;

  uVar4 = param_3 + param_4;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar5 = param_2[3];
  bVar6 = CARRY4(uVar4,uVar1) || CARRY4(uVar4 + uVar1,(uint)CARRY4(param_3,param_4));
  uVar4 = uVar4 + uVar1 + CARRY4(param_3,param_4);
  bVar7 = CARRY4(uVar4,uVar2) || CARRY4(uVar4 + uVar2,(uint)bVar6);
  uVar4 = uVar4 + uVar2 + bVar6;
  bVar6 = CARRY4(uVar4,uVar3) || CARRY4(uVar4 + uVar3,(uint)bVar7);
  uVar4 = uVar4 + uVar3 + bVar7;
  bVar7 = CARRY4(uVar4,uVar5) || CARRY4(uVar4 + uVar5,(uint)bVar6);
  uVar4 = uVar4 + uVar5 + bVar6;
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar5 = param_1[3];
  bVar6 = CARRY4(uVar4,uVar1) || CARRY4(uVar4 + uVar1,(uint)bVar7);
  uVar4 = uVar4 + uVar1 + bVar7;
  bVar7 = CARRY4(uVar4,uVar2) || CARRY4(uVar4 + uVar2,(uint)bVar6);
  uVar1 = uVar4 + uVar2 + (uint)bVar6;
  bVar6 = CARRY4(uVar1,uVar3) || CARRY4(uVar1 + uVar3,(uint)bVar7);
  uVar1 = uVar1 + uVar3 + (uint)bVar7;
  bVar7 = CARRY4(uVar1,uVar5) || CARRY4(uVar1 + uVar5,(uint)bVar6);
  uVar1 = uVar1 + uVar5 + (uint)bVar6;
  return uVar1 + param_5 + (uint)bVar7 +
         (uint)(CARRY4(uVar1,param_5) || CARRY4(uVar1 + param_5,(uint)bVar7));
}
