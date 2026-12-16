// 功能：测试上下文存在时，构造 0x18 字节统计消息并填写 0xff 标识、测试长度与误包误码计数后提交。
// 名称：FUN_0010cc4c
// 地址：0x10cc4c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010cc4c(void)

{
  undefined1 *puVar1;
  int iVar2;

  if (DAT_0010e490 != 0) {
    iVar2 = *(int *)(DAT_0010e490 + 0xc);
    puVar1 = (undefined1 *)func_0x00081fe8(0x1103,0,0xd,0x18);
    *puVar1 = 0xff;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(iVar2 + 4);
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x2c);
    func_0x000d3ca8();
  }
  return;
}
