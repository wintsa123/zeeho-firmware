// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcc49a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc9ddc
// 地址：0x2dc9ddc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc9ddc(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  if (param_1 == 0) {
    return;
  }
  iVar3 = param_1 + -0x248;
  uVar5 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + -0x220) + 0x1d4) + 0x2d2cf);
  if (param_2 != 0xff) {
    if (*(int *)(param_1 + 0xa4) == 6) {
      if (param_2 - 0xfd < 2) {
        iVar2 = *(int *)(param_1 + 0x1d4);
        iVar4 = iVar3 + *(int *)(param_1 + 0x554) * 8;
        param_2 = *(uint *)(iVar2 + 0x2fc60);
        *(undefined1 *)(iVar4 + 0x6fa) = 1;
        *(undefined4 *)(iVar4 + 0x6fc) = *(undefined4 *)(iVar2 + 0x2fc64);
      }
      else {
        *(undefined1 *)(iVar3 + (*(int *)(param_1 + 0x554) + 0xdf) * 8 + 2) = 0;
      }
    }
    if (*(int *)(param_1 + 0x484) == 0) {
      uVar1 = *(undefined1 *)(unaff_gp + 0x1c970 + param_2 + uVar5 * 0x14);
      iVar2 = *(int *)(param_1 + 0x554);
      iVar3 = iVar3 + iVar2 * 8;
      *(char *)(iVar3 + 0x6f8) = (char)param_2;
      *(undefined1 *)(iVar3 + 0x6f9) = uVar1;
      *(int *)(param_1 + 0x550) = *(int *)(param_1 + 0x550) + 1;
      *(int *)(param_1 + 0x554) = (iVar2 + 1) % 0x14;
    }
    else {
      FUN_ram_02dcc49a(*(int *)(param_1 + 0x484),param_2,
                       *(undefined1 *)(unaff_gp + 0x1c970 + param_2 + uVar5 * 0x14));
    }
    iVar3 = unaff_gp + 0x1b0b8 + uVar5 * 0x468;
    *(uint *)(iVar3 + 0xc4) = *(uint *)(iVar3 + 0xc4) & ~(1 << (param_2 & 0x1f));
    *(undefined4 *)(iVar3 + 0x104) = 0xff;
  }
  return;
}
