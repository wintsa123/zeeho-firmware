// 功能：为挂载传播创建一个副本挂载并挂到对应挂载点：要求目标挂载有传播关系且当前根目录是其挂载点子目录(is_subdir)；根据共享/从属/私有等传播属性沿父链/peer 组选定源挂载与 copy_tree 标志(2/8/0xa 及 lock 位 0x40)；copy_tree 克隆挂载树，成功后清副本锁定标志、mnt_set_mountpoint 挂接、更新传播缓存(_DAT_c08448c8/cc)、给源父挂载打 MNT_LOCKED 位(0x4000000)、把副本插入 _DAT_c08448dc 全局链表并 count_mounts 校验挂载数上限，返回错误码或结果。
// 名称：propagate_one
// 地址：0xc04ac064
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint propagate_one(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if ((*(int *)(param_1 + 0x74) == 0) ||
     (iVar2 = is_subdir(*(undefined4 *)(_DAT_c08448c4 + 8),*(undefined4 *)(param_1 + 0x10)),
     iVar2 == 0)) {
    puVar3 = (uint *)0x0;
  }
  else {
    if (*(int *)(param_1 + 0x98) == 0 || *(int *)(_DAT_c08448c8 + 0x98) != *(int *)(param_1 + 0x98))
    {
      iVar8 = param_1;
      do {
        iVar7 = iVar8;
        iVar8 = *(int *)(iVar7 + 0x70);
        iVar4 = _DAT_c08448d0;
        if (iVar8 == _DAT_c08448d0) goto LAB_c04ac0ba;
      } while (-1 < *(int *)(iVar8 + 0x18) << 5);
      iVar4 = iVar8;
LAB_c04ac0ba:
      iVar5 = *(int *)((int)_DAT_c08448cc + 8);
      iVar8 = _DAT_c08448d4;
      iVar9 = (int)_DAT_c08448cc;
      iVar10 = 0;
      if (_DAT_c08448cc != (uint *)_DAT_c08448d4) {
        do {
          if (*(int *)(iVar5 + 0x70) == iVar4) {
            if (iVar10 != 0) {
              _DAT_c08448cc = (uint *)iVar9;
            }
            iVar2 = *(int *)(iVar7 + 0x98);
            if (iVar2 != 0 && *(int *)(iVar5 + 0x98) == iVar2) {
              iVar8 = (int)_DAT_c08448cc;
              goto LAB_c04ac0fc;
            }
            iVar8 = *(int *)(iVar9 + 0x70);
            break;
          }
          iVar9 = *(int *)(iVar9 + 0x70);
          iVar5 = *(int *)(iVar9 + 8);
          iVar10 = iVar2;
        } while (iVar9 != _DAT_c08448d4);
        _DAT_c08448cc = (uint *)iVar8;
      }
LAB_c04ac0fc:
      if ((*(uint *)(param_1 + 0x18) & 0x1000) == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 10;
      }
    }
    else {
      uVar6 = 8;
      iVar8 = (int)_DAT_c08448cc;
    }
    if (*(int *)(*(int *)(param_1 + 0x74) + 0x1c) != _DAT_c08448d8) {
      uVar6 = uVar6 | 0x40;
    }
    puVar3 = (uint *)copy_tree(iVar8,*(undefined4 *)(iVar8 + 0x10),uVar6);
    iVar2 = _DAT_c08448c4;
    if (puVar3 < (uint *)0xfffff001) {
      puVar3[6] = puVar3[6] & 0xff7fffff;
      mnt_set_mountpoint(param_1,iVar2,puVar3);
      _DAT_c08448c8 = param_1;
      _DAT_c08448cc = puVar3;
      if (*(int *)(param_1 + 0x70) != _DAT_c08448d0) {
        *(uint *)(*(int *)(param_1 + 0x70) + 0x18) =
             *(uint *)(*(int *)(param_1 + 0x70) + 0x18) | 0x4000000;
      }
      puVar1 = _DAT_c08448dc;
      uVar6 = *_DAT_c08448dc;
      *puVar3 = uVar6;
      if (uVar6 != 0) {
        *(uint **)(uVar6 + 4) = puVar3;
      }
      *puVar1 = (uint)puVar3;
      puVar3[1] = (uint)puVar1;
      uVar6 = count_mounts(*(undefined4 *)(param_1 + 0x74),puVar3,uVar6,param_4);
      return uVar6;
    }
  }
  return (uint)puVar3;
}
