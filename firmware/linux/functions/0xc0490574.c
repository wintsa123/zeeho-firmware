// 功能：打印 memblock 类型区域表：输出总数并逐条打印 region 的 base/end/size 与标志信息
// 名称：memblock_dump
// 地址：0xc0490574
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_dump(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uStack_48;
  undefined1 auStack_44 [32];

  printk(&DAT_c075460c,param_2,*param_1);
  puVar4 = (uint *)param_1[3];
  uVar2 = 0;
  while (uVar2 < *param_1) {
    uStack_48 = 0;
    mmioset(auStack_44,0,0x1c);
    uVar1 = *puVar4;
    uVar3 = puVar4[1];
    printk(&DAT_c0754620,param_2,uVar2,uVar1,uVar1,0,uVar3 + uVar1 + -1,
           (CARRY4(uVar3,uVar1) - 1) + (uint)(uVar3 + uVar1 != 0),uVar3,0,&uStack_48,puVar4[2]);
    puVar4 = (uint *)((uVar2 + 1) * 0xc + param_1[3]);
    uVar2 = uVar2 + 1;
  }
  return;
}
