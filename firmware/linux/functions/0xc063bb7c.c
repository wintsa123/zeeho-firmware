// 功能：按 64 位序列索引查找 packet_type：遍历 16 个协议桶的 ptype 链表，定位第 idx 个节点（低 32 位桶内序号、高位计桶）并返回 packet_type 指针，越界返回 NULL。
// 名称：ptype_get_idx
// 地址：0xc063bb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * ptype_get_idx(uint param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;

  if ((undefined4 **)DAT_c0800e8c == &DAT_c0800e8c) {
    uVar2 = 0;
    iVar3 = 0;
LAB_c063bbb8:
    puVar4 = &DAT_c0800e94;
    do {
      for (puVar1 = (undefined4 *)*puVar4; puVar4 != puVar1; puVar1 = (undefined4 *)*puVar1) {
        if (param_2 == iVar3 && param_1 == uVar2) {
          return puVar1 + -5;
        }
        bVar5 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + (uint)bVar5;
      }
      puVar4 = puVar4 + 2;
    } while (puVar4 != (undefined4 *)&DAT_c0800f14);
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = DAT_c0800e8c + -5;
    if (param_1 != 0 || param_2 != 0) {
      uVar2 = 0;
      iVar3 = 0;
      do {
        puVar1 = puVar4 + 5;
        bVar5 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + (uint)bVar5;
        puVar4 = (undefined4 *)*puVar1 + -5;
        if ((undefined4 **)*puVar1 == &DAT_c0800e8c) goto LAB_c063bbb8;
      } while (param_2 != iVar3 || param_1 != uVar2);
    }
  }
  return puVar4;
}
