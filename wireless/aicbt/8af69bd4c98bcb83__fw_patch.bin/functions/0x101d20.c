// 功能：将对象 +0x16 增加 2，复制 +0x40 到 +0x10，按当前调度结果调整时点并以 0x4e2 为周期尝试提交。
// 名称：FUN_00101d20
// 地址：0x101d20
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00101d20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + '\x02';
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
  iVar1 = func_0x000b4830();
  if (iVar1 != 0) {
    uVar3 = *(int *)(param_1 + 4) + 0x18U & 0xfffffff;
    *(uint *)(param_1 + 4) = uVar3;
    iVar1 = 0x18;
    do {
      uVar4 = *(uint *)(param_1 + 4);
      FUN_00101410(param_1,*(undefined4 *)(param_1 + 0x10),0,uVar3,param_4);
      uVar3 = *(uint *)(param_1 + 4);
      if (uVar3 == uVar4) break;
      *(uint *)(param_1 + 4) = iVar1 + uVar4 & 0xfffffff;
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != 0x90);
  }
  iVar1 = 0x4e2;
  do {
    iVar2 = func_0x000d6280(param_1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x4a) = 0;
      return;
    }
    iVar2 = func_0x000d8254(*(undefined4 *)(param_1 + 0x10),iVar1);
    *(uint *)(param_1 + 4) = iVar2 + *(int *)(param_1 + 4) & 0xfffffff;
    *(uint *)(param_1 + 0xc) =
         (uint)*(ushort *)(param_1 + 0x48) * 2 + *(int *)(param_1 + 0xc) & 0xfffffff;
    *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + DAT_000d8e95;
    iVar1 = iVar1 + 0x4e2;
  } while (iVar1 != 0x186a);
  return;
}
