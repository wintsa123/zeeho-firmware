// 功能：把对象 +0x16 增加 2 并恢复 +0x10 的值，在调度失败路径按 0x4e2 的步长重试。
// 名称：FUN_00102058
// 地址：0x102058
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00102058(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + '\x02';
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
  iVar1 = func_0x000b4b18();
  if (iVar1 != 0) {
    uVar3 = *(int *)(param_1 + 4) + 0x18U & 0xfffffff;
    *(uint *)(param_1 + 4) = uVar3;
    iVar1 = 0x18;
    do {
      uVar4 = *(uint *)(param_1 + 4);
      FUN_00101548(param_1,*(undefined4 *)(param_1 + 0x10),0,uVar3,param_4);
      uVar3 = *(uint *)(param_1 + 4);
      if (uVar3 == uVar4) break;
      *(uint *)(param_1 + 4) = iVar1 + uVar4 & 0xfffffff;
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != 0x90);
  }
  iVar1 = 0x4e2;
  do {
    iVar2 = func_0x000d6568(param_1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x4e) = 0;
      return;
    }
    iVar2 = func_0x000d853c(*(undefined4 *)(param_1 + 0x10),iVar1);
    *(uint *)(param_1 + 4) = iVar2 + *(int *)(param_1 + 4) & 0xfffffff;
    *(uint *)(param_1 + 0xc) =
         (uint)*(ushort *)(param_1 + 0x4c) * 2 + *(int *)(param_1 + 0xc) & 0xfffffff;
    *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + DAT_000d917d;
    iVar1 = iVar1 + 0x4e2;
  } while (iVar1 != 0x186a);
  return;
}
