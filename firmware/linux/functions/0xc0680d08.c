// 功能：导出FIB表内容：遍历trie叶子调用fib_dump_info把路由写入netlink消息，按剩余空间/游标继续，返回dump状态。
// 名称：fib_table_dump
// 地址：0xc0680d08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0680d34) */
/* WARNING: Removing unreachable block (ram,0xc0680d4e) */

int fib_table_dump(int param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 auStack_2c [2];

  auStack_2c[0] = *(undefined4 *)(param_1 + 0x18);
  iVar8 = param_3[0xc];
  uVar7 = param_3[0xd];
  do {
    puVar1 = (uint *)leaf_walk_rcu(auStack_2c,uVar7);
    if (puVar1 == (uint *)0x0) break;
    puVar6 = (uint *)puVar1[2];
    iVar3 = param_3[0xe];
    uVar4 = *puVar1;
    if (puVar6 == (uint *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar2 = 1;
      do {
        iVar5 = iVar2;
        if (((iVar3 <= iVar5 + -1) && (*(uint *)(param_1 + 8) == puVar6[4])) &&
           (iVar2 = fib_dump_info(param_2,*(undefined4 *)(*param_3 + 0x24),
                                  *(undefined4 *)(param_3[1] + 8),0x18,*(uint *)(param_1 + 8),
                                  *(undefined1 *)((int)puVar6 + 0xd),
                                  uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                  (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,
                                  0x20 - (uint)*(byte *)((int)puVar6 + 0xf),(char)puVar6[3],
                                  puVar6[2],2), iVar2 < 0)) {
          param_3[0xe] = iVar5 + -1;
          goto LAB_c0680dac;
        }
        puVar6 = (uint *)*puVar6;
        iVar2 = iVar5 + 1;
      } while (puVar6 != (uint *)0x0);
    }
    param_3[0xe] = iVar5;
    iVar2 = *(int *)(param_2 + 0x54);
    if (iVar2 < 0) {
LAB_c0680dac:
      param_3[0xc] = iVar8;
      param_3[0xd] = uVar7;
      return iVar2;
    }
    iVar8 = iVar8 + 1;
    uVar7 = *puVar1 + 1;
    __memzero(param_3 + 0xe,8);
  } while (*puVar1 <= uVar7);
  param_3[0xc] = iVar8;
  param_3[0xd] = uVar7;
  return *(int *)(param_2 + 0x54);
}
