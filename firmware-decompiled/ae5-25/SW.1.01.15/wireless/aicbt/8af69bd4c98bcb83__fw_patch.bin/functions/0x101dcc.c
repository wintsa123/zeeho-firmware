// 功能：功能未能确认；可见对 func_0x000d65c8、func_0x000ab570 的调用。
// 名称：FUN_00101dcc
// 地址：0x101dcc
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00101dcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;

  if (*(char *)(param_1 + 0x4a) == '\0') {
    func_0x000d65c8(param_1,0,param_3,0,param_4);
    iVar1 = func_0x000ab570();
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
    *(uint *)(param_1 + 4) = iVar1 + 4U & 0xfffffff;
    cVar2 = '\x04';
    do {
      iVar1 = func_0x000d6280(param_1);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x4a) = 0;
        return;
      }
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + 4U & 0xfffffff;
      *(uint *)(param_1 + 0xc) =
           (uint)*(ushort *)(param_1 + 0x48) * 2 + *(int *)(param_1 + 0xc) & 0xfffffff;
      *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + DAT_000d8e95;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  return;
}
