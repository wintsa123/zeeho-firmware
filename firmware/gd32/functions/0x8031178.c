// 功能：按通道索引和接收序号把 9 字节记录写入缓存，递增序号、清除等待位并标记数据就绪。
// 名称：FUN_08031178
// 地址：0x8031178
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08031178(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = FUN_080311dc();
  iVar2 = iVar2 * 0x14c;
  bVar1 = *(byte *)(iVar2 + 0x20006df7);
  *(byte *)(iVar2 + 0x20006df7) = bVar1 + 1;
  *(byte *)(iVar2 + 0x20006d04) = *(byte *)(iVar2 + 0x20006d04) & 0xfd;
  iVar3 = iVar2 + 9 + (uint)bVar1 * 9;
  uVar4 = param_2[1];
  *(undefined4 *)(iVar3 + 0x20006cb0) = *param_2;
  *(undefined4 *)(iVar3 + 0x20006cb4) = uVar4;
  *(undefined1 *)(iVar3 + 0x20006cb8) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)(iVar2 + 0x20006df8) = 1;
  return;
}
