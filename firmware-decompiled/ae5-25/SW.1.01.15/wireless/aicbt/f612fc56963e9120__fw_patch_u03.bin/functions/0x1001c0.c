// 功能：核对事件描述符的类型与 16 字节记录状态，需要时更正类型并输出 ETERR。转交原函数前后清除和恢复回调槽，按索引保存当前时点。
// 名称：entry_001001c0
// 地址：0x1001c0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001001c0(int *param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;

  DAT_0010e5c4 = 0x162a80;
  uVar4 = (uint)DAT_00162b81;
  puVar2 = (ushort *)((uVar4 + 0x4061000) * 0x10);
  if (((*puVar2 & 0x3f) >> 3 == 1) || ((*puVar2 & 0x3f) >> 3 == 2)) {
    if (*(char *)(uVar4 * 0x10 + 0x162a8c) == '\0') {
      *puVar2 = *puVar2 & 0xffc7 | 0x18;
    }
    func_0x000841f0("ETERR:\n");
  }
  if ((*param_1 == 0xd1fd1) && (DAT_0010df08 == 2)) {
    iVar3 = *(int *)((uint)*(byte *)(param_1 + 4) * 4 + 0x1629f4);
    *(undefined4 *)(iVar3 + 0x60) = 3000;
    *(undefined4 *)(iVar3 + 0x10) = 3000;
  }
  _DAT_00161ae4 = 0;
  func_0x000d752c(param_1);
  _DAT_00161ae4 = 0x1001c1;
  uVar1 = func_0x000ab848();
  *(undefined4 *)(&DAT_0010e498 + uVar4 * 4) = uVar1;
  return;
}
