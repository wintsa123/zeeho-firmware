// 功能：按名称查找已注册的 generic netlink 家族：遍历家族哈希桶链表，用 strcmp 比较家族名，命中返回家族指针，未找到返回 NULL。
// 名称：genl_family_find_byname
// 地址：0xc064879c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * genl_family_find_byname(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)&DAT_c084c488;
  do {
    for (puVar2 = (undefined4 *)*puVar3; puVar3 != puVar2; puVar2 = (undefined4 *)*puVar2) {
      iVar1 = strcmp((char *)(puVar2 + -0x11),param_1);
      if (iVar1 == 0) {
        return puVar2 + -0x13;
      }
    }
    puVar3 = puVar3 + 2;
  } while (puVar3 != (undefined4 *)&DAT_c084c508);
  return (undefined4 *)0x0;
}
