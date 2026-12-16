// 功能：递归挂载整棵树到挂载点：获取 mountpoint 并检查挂载数限额，若新挂载为共享则分配组号并 propagate_mnt 复制到对等挂载组，失败回滚临时表；随后 mnt_set_mountpoint 加 commit_tree 或替换旧挂载点，最后 put_mountpoint 释放
// 名称：attach_recursive_mnt
// 地址：0xc04a6a44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04a6ac8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint attach_recursive_mnt(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *apuStack_2c [2];

  iVar8 = *(int *)(param_2 + 0x74);
  apuStack_2c[0] = (undefined4 *)0x0;
  uVar1 = get_mountpoint(*(undefined4 *)(param_1 + 0x10));
  if (uVar1 < 0xfffff001) {
    if ((param_4 == (int *)0x0) && (uVar2 = count_mounts(iVar8,param_1), uVar2 != 0))
    goto LAB_c04a6b24;
    if (*(int *)(param_2 + 0x18) << 0x13 < 0) {
      uVar2 = invent_group_ids(param_1,1);
      if (uVar2 != 0) {
LAB_c04a6b24:
        *(undefined4 *)(iVar8 + 0x44) = 0;
        put_mountpoint(uVar1);
        return uVar2;
      }
      uVar2 = propagate_mnt(param_2,param_3,param_1,apuStack_2c);
      _DAT_c08448ac = _DAT_c08448ac + 1;
      iVar6 = param_1;
      if (uVar2 != 0) {
        while (apuStack_2c[0] != (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(apuStack_2c[0][2] + 0x74) + 0x44) = 0;
          umount_tree(apuStack_2c[0],1);
        }
        _DAT_c08448ac = _DAT_c08448ac + 1;
        cleanup_group_ids(param_1,0);
        goto LAB_c04a6b24;
      }
      while (iVar6 != 0) {
        *(uint *)(iVar6 + 0x18) = *(uint *)(iVar6 + 0x18) & 0xffffdfff | 0x1000;
        piVar3 = *(int **)(iVar6 + 0x2c);
        if (piVar3 == (int *)(iVar6 + 0x2c)) {
          do {
            if (param_1 == iVar6) goto joined_r0xc04a6ba8;
            piVar3 = *(int **)(iVar6 + 0x34);
            iVar6 = *(int *)(iVar6 + 8);
          } while (piVar3 == (int *)(iVar6 + 0x2c));
        }
        iVar6 = (int)piVar3 + -0x34;
      }
    }
    else {
      _DAT_c08448ac = _DAT_c08448ac + 1;
    }
joined_r0xc04a6ba8:
    if (param_4 == (int *)0x0) {
      mnt_set_mountpoint(param_2,param_3,param_1);
      commit_tree(param_1);
    }
    else {
      param_4[1] = *(int *)(param_1 + 0xc);
      *param_4 = *(int *)(param_1 + 8) + 0x10;
      unhash_mnt(param_1);
      mnt_set_mountpoint(param_2,param_3,param_1);
      __attach_mnt(param_1,param_2);
      if (*(int *)(param_1 + 0x74) != 0) {
        touch_mnt_namespace_part_0();
      }
    }
    puVar5 = apuStack_2c[0];
    do {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar7 = (undefined4 *)*puVar5;
      puVar4 = (undefined4 *)puVar5[1];
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = puVar7;
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = puVar4;
        }
        *puVar5 = 0;
        puVar5[1] = 0;
      }
      iVar8 = __lookup_mnt(puVar5[2] + 0x10,puVar5[3]);
      if (iVar8 != 0) {
        mnt_change_mountpoint(puVar5,uVar1);
      }
      commit_tree(puVar5);
      puVar5 = puVar7;
    } while (puVar7 != (undefined4 *)0x0);
    put_mountpoint(uVar1);
    _DAT_c08448ac = _DAT_c08448ac + 1;
    uVar1 = 0;
  }
  return uVar1;
}
