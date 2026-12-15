// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d1a142，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc6cd8
// 地址：0x2dc6cd8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6cd8(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e1a8);
  if (*(int *)(iVar1 + (*(byte *)(iVar1 + 0x7d) + 0x1c) * 4) == 0) {
    return;
  }
  uVar4 = (uint)*(ushort *)(iVar1 + (uint)*(byte *)(iVar1 + 0x7d) * 2 + 0x96);
  uVar2 = (uint)*(ushort *)(iVar1 + (uint)*(byte *)(iVar1 + 0x7d) * 2 + 0x9e);
  iVar5 = *(int *)(unaff_gp + -0xae8);
  iVar3 = (*(ushort *)(iVar1 + (uint)*(byte *)(iVar1 + 0x7d) * 2 + 0x9a) - uVar4) +
          ((*(ushort *)(iVar1 + (uint)*(byte *)(iVar1 + 0x7d) * 2 + 0xa2) - uVar2) + 1) * iVar5;
  uVar6 = iVar3 + 1;
  uVar2 = uVar4 + uVar2 * iVar5 + *(int *)(iVar1 + (*(byte *)(iVar1 + 0x7d) + 0x1c) * 4);
  FUN_ram_02d10b6c(uVar2,0,uVar6);
  uVar2 = uVar2 & 0xffffffe0;
  uVar4 = iVar3 + 0x21U & 0xffffffe0;
  if ((uint)(*(int *)(*(int *)(unaff_gp + -0x1e1a8) +
                     (*(byte *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d) + 0x1c) * 4) +
            iVar5 * *(int *)(unaff_gp + -0xaec)) < uVar2 + uVar4) {
    uVar4 = uVar6 & 0xffffffe0;
  }
  FUN_ram_02d1a142(uVar2,uVar4);
  iVar1 = *(int *)(unaff_gp + -0x1e1a8);
  *(byte *)(iVar1 + 0x7e) = *(byte *)(iVar1 + 0x7e) & ~(byte)(1 << (*(byte *)(iVar1 + 0x7d) & 0x1f))
  ;
  return;
}
