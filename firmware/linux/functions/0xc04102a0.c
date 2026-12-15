// 功能：SVC 模式未定义指令入口：保存现场后识别协处理器指令调用 call_fpe，否则 __und_fault，最后恢复寄存器返回
// 名称：__und_svc
// 地址：0xc04102a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __und_svc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined2 *puVar5;
  undefined4 unaff_r5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 **ppuVar8;
  undefined4 unaff_lr;
  int iVar9;
  bool bVar10;
  undefined1 auStack_50 [4];
  undefined4 *apuStack_4c [19];

  ppuVar8 = apuStack_4c;
  bVar10 = ((uint)apuStack_4c & 4) == 0;
  if (bVar10) {
    ppuVar8 = (undefined4 **)auStack_50;
  }
  apuStack_4c[0] = param_1;
  *ppuVar8 = (undefined4 *)param_2;
  ppuVar8[1] = (undefined4 *)param_3;
  ppuVar8[2] = (undefined4 *)param_4;
  ppuVar8[3] = (undefined4 *)unaff_r4;
  ppuVar8[4] = (undefined4 *)unaff_r5;
  ppuVar8[5] = (undefined4 *)unaff_r6;
  ppuVar8[6] = (undefined4 *)unaff_r7;
  ppuVar8[7] = (undefined4 *)unaff_r8;
  ppuVar8[8] = (undefined4 *)unaff_r9;
  ppuVar8[9] = (undefined4 *)unaff_r10;
  ppuVar8[10] = (undefined4 *)unaff_r11;
  ppuVar8[0xb] = (undefined4 *)in_r12;
  puVar5 = (undefined2 *)param_1[1];
  uVar6 = param_1[2];
  puVar4 = ppuVar8 + 0x13;
  if (bVar10) {
    puVar4 = ppuVar8 + 0x14;
  }
  ppuVar8[-1] = (undefined4 *)*param_1;
  ppuVar8[0xc] = puVar4;
  ppuVar8[0xd] = (undefined4 *)unaff_lr;
  ppuVar8[0xe] = (undefined4 *)puVar5;
  ppuVar8[0xf] = (undefined4 *)uVar6;
  ppuVar8[0x10] = (undefined4 *)0xffffffff;
  uVar6 = *(undefined4 *)(((uint)(ppuVar8 + -1) & 0xffffe000) + 8);
  *(undefined4 *)(((uint)(ppuVar8 + -1) & 0xffffe000) + 8) = 0xbf000000;
  ppuVar8[0x12] = (undefined4 *)uVar6;
  uVar6 = 2;
  uVar2 = puVar5[-1];
  if (0xe7ff < uVar2) {
    uVar1 = *puVar5;
    ppuVar8[0xe] = (undefined4 *)(puVar5 + 1);
    call_fpe(CONCAT22(uVar2,uVar1),2,puVar5 + 1);
    uVar6 = 4;
  }
  __und_fault(ppuVar8 + -1,uVar6);
  uVar7 = ppuVar8[0xf];
  disableIRQinterrupts();
  *(undefined4 **)(((uint)(ppuVar8 + -1) & 0xffffe000) + 8) = ppuVar8[0x12];
  iVar9 = (int)ppuVar8[0xc];
  uVar6 = ppuVar8[0xd];
  uVar3 = ppuVar8[0xe];
  bVar10 = (bool)hasExclusiveAccess(ppuVar8 + 0xd);
  if (bVar10) {
    ppuVar8[0xd] = (undefined4 *)uVar3;
  }
  *(undefined4 *)(iVar9 + -4) = uVar7;
  *(undefined4 *)(iVar9 + -8) = uVar3;
  *(undefined4 *)(iVar9 + -0xc) = uVar6;
  return CONCAT44(*ppuVar8,ppuVar8[-1]);
}
