// 功能：功能未能确认；可见对 func_0x00081f98、func_0x000d39c0 的调用。
// 名称：FUN_0010ae5c
// 地址：0x10ae5c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_0010ae5c(void)

{
  undefined1 *puVar1;
  int iVar2;

  if (DAT_0010c308 != 0) {
    iVar2 = *(int *)(DAT_0010c308 + 0xc);
    puVar1 = (undefined1 *)func_0x00081f98(0x1103,0,0xd,0x18);
    *puVar1 = 0xff;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(iVar2 + 4);
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x2c);
    func_0x000d39c0();
  }
  return;
}
