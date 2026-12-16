// 功能：SVC 模式 IRQ 入口：保存寄存器现场、切到 SVC 栈并调用已注册的 IRQ 处理函数
// 名称：__irq_svc
// 地址：0xc0410200
// 组件：Linux
// 反编译器：Ghidra 12.2

void __irq_svc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 **ppuVar4;
  undefined4 unaff_lr;
  bool bVar5;
  undefined1 auStack_50 [4];
  undefined4 *apuStack_4c [19];

  ppuVar4 = apuStack_4c;
  bVar5 = ((uint)apuStack_4c & 4) == 0;
  if (bVar5) {
    ppuVar4 = (undefined4 **)auStack_50;
  }
  apuStack_4c[0] = param_1;
  *ppuVar4 = (undefined4 *)param_2;
  ppuVar4[1] = (undefined4 *)param_3;
  ppuVar4[2] = (undefined4 *)param_4;
  ppuVar4[3] = (undefined4 *)unaff_r4;
  ppuVar4[4] = (undefined4 *)unaff_r5;
  ppuVar4[5] = (undefined4 *)unaff_r6;
  ppuVar4[6] = (undefined4 *)unaff_r7;
  ppuVar4[7] = (undefined4 *)unaff_r8;
  ppuVar4[8] = (undefined4 *)unaff_r9;
  ppuVar4[9] = (undefined4 *)unaff_r10;
  ppuVar4[10] = (undefined4 *)unaff_r11;
  ppuVar4[0xb] = (undefined4 *)in_r12;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  puVar1 = ppuVar4 + 0x13;
  if (bVar5) {
    puVar1 = ppuVar4 + 0x14;
  }
  ppuVar4[-1] = (undefined4 *)*param_1;
  ppuVar4[0xc] = puVar1;
  ppuVar4[0xd] = (undefined4 *)unaff_lr;
  ppuVar4[0xe] = (undefined4 *)uVar2;
  ppuVar4[0xf] = (undefined4 *)uVar3;
  ppuVar4[0x10] = (undefined4 *)0xffffffff;
  uVar2 = *(undefined4 *)(((uint)(ppuVar4 + -1) & 0xffffe000) + 8);
  *(undefined4 *)(((uint)(ppuVar4 + -1) & 0xffffe000) + 8) = 0xbf000000;
  ppuVar4[0x12] = (undefined4 *)uVar2;
                    /* WARNING: Could not recover jumptable at 0xc041024e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_c0804fe8)(ppuVar4 + -1);
  return;
}
