// 功能：当对象 +0x4e 为零时撤下原调度，复制 +0x40 到 +0x10 并保存当前时点，再按重试计数调整间隔。
// 名称：FUN_00102104
// 地址：0x102104
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00102104(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;

  if (*(char *)(param_1 + 0x4e) == '\0') {
    func_0x000d68b0(param_1,0,param_3,0,param_4);
    uVar1 = func_0x000ab848();
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 4) = uVar1;
    cVar3 = '\x04';
    do {
      iVar2 = func_0x000d6568(param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x4e) = 0;
        return;
      }
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + 4U & 0xfffffff;
      *(uint *)(param_1 + 0xc) =
           (uint)*(ushort *)(param_1 + 0x4c) * 2 + *(int *)(param_1 + 0xc) & 0xfffffff;
      *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + DAT_000d917d;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return;
}
