// 功能：校验 loop backing file 合法：沿 loop 链检查无自引用/循环，且底层为普通文件或块设备。
// 名称：loop_validate_file
// 地址：0xc0590a04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_validate_file(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;

  puVar3 = (ushort *)**(undefined4 **)(param_1 + 0x8c);
  if (puVar3 != (ushort *)0x0) {
    puVar4 = puVar3;
    do {
      if (((*puVar4 & 0xf000) != 0x6000) || (*(uint *)(puVar4 + 0x16) >> 0x14 != 7)) break;
      if (*(int *)(puVar4 + 0x88) == param_2) {
        return 0xfffffff7;
      }
      iVar2 = *(int *)(*(int *)(*(int *)(puVar4 + 0x88) + 0x48) + 0x210);
      if (*(int *)(iVar2 + 0xec) == 0) {
        return 0xffffffea;
      }
      puVar4 = (ushort *)**(undefined4 **)(*(int *)(iVar2 + 0xd8) + 0x8c);
    } while (puVar4 != (ushort *)0x0);
  }
  if (((*puVar3 & 0xf000) + 0xa000 & 0xd000) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
