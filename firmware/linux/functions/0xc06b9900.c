// 功能：flowlabel垃圾回收：遍历全局哈希表回收无引用或过期的flowlabel，call_rcu_sched回收节点并重设GC定时器。
// 名称：ip6_fl_gc
// 地址：0xc06b9900
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06b99b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ip6_fl_gc(void)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;

  uVar7 = 0;
  puVar6 = (undefined4 *)&DAT_c084f084;
  do {
    puVar8 = puVar6 + 1;
    puVar2 = (undefined4 *)*puVar6;
    while (puVar2 != (undefined4 *)0x0) {
      if (puVar2[2] == 0) {
        uVar4 = puVar2[0xd] + puVar2[8];
        uVar3 = puVar2[0xe];
        if ((int)(puVar2[0xe] - uVar4) < 0) {
          puVar2[0xe] = uVar4;
          uVar3 = uVar4;
        }
        if ((int)(-30000 - uVar3) < 0) {
          iVar5 = uVar3 - uVar7;
          if (uVar7 == 0) {
            uVar7 = uVar3;
          }
          else {
            uVar7 = uVar7 & ~(iVar5 >> 0x20);
            if (iVar5 < 0) {
              uVar7 = uVar3;
            }
          }
          goto LAB_c06b995a;
        }
        HintPreloadData(0xc084f484);
        *puVar6 = *puVar2;
        call_rcu_sched(puVar2 + 9,0xc06b99b5);
        do {
          ExclusiveAccess(0xc084f484);
          bVar1 = (bool)hasExclusiveAccess(0xc084f484);
          iVar5 = _DAT_c084f484 + -1;
        } while (!bVar1);
      }
      else {
LAB_c06b995a:
        puVar6 = puVar2;
        iVar5 = _DAT_c084f484;
      }
      _DAT_c084f484 = iVar5;
      puVar2 = (undefined4 *)*puVar6;
    }
    puVar6 = puVar8;
    if (puVar8 == (undefined4 *)&DAT_c084f484) {
      if (uVar7 == 0) {
        if (_DAT_c084f484 == 0) {
          return;
        }
        uVar7 = 0xffff8b66;
      }
      mod_timer(&DAT_c0833378,uVar7);
      return;
    }
  } while( true );
}
