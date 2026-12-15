// 功能：按 POSIX ACL 判定访问权限：遍历条目（8 字节，e_tag/e_perm/e_id），USER_OBJ(1) 用 cred 的 fsuid 与 inode uid 比较，匹配则按 mask&0x87&~e_perm==0 判允许否则 -EACCES；NAMED_USER(2) 继续匹配 uid；GROUP_OBJ(4) 用 in_group_p(inode gid) 匹配；NAMED_GROUP(8) 用 in_group_p(e_id) 匹配；MASK(0x10) 记录并用于组权限检查；匹配到的组权限不足时置 denied 继续查找其他组条目；OTHER(0x20) 在无 denied 时按自身 perm 判定；找到匹配且权限足够返回 0，权限不足返回 -EACCES(0xfffffff3)，未找到合法条目返回 -EINVAL(0xfffffffb)
// 名称：posix_acl_permission
// 地址：0xc04c2540
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 posix_acl_permission(int param_1,int param_2,ushort param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  undefined4 uStack_20;

  psVar5 = (short *)(param_2 + 0x10);
  psVar6 = psVar5 + *(int *)(param_2 + 0xc) * 4;
  if (psVar5 < psVar6) {
    bVar2 = false;
    uStack_20 = param_4;
LAB_c04c2566:
    do {
      switch(*psVar5) {
      case 1:
        if (*(int *)(param_1 + 4) ==
            *(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308) + 0x1c))
        goto LAB_c04c25bc;
        psVar5 = psVar5 + 4;
        if (psVar6 <= psVar5) {
          return 0xfffffffb;
        }
        goto LAB_c04c2566;
      case 2:
        psVar4 = psVar5;
        if (*(int *)(psVar5 + 2) ==
            *(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308) + 0x1c))
        goto joined_r0xc04c25f2;
        break;
      default:
        goto LAB_c04c25b2;
      case 4:
        iVar3 = in_group_p(*(undefined4 *)(param_1 + 8));
        if (iVar3 != 0) {
LAB_c04c259c:
          if ((param_3 & 0x87 & ~psVar5[1]) == 0) {
            psVar4 = psVar5 + 4;
            if (psVar6 != psVar4) goto LAB_c04c25fc;
            return 0;
          }
          bVar2 = true;
          break;
        }
        goto joined_r0xc04c25da;
      case 8:
        iVar3 = in_group_p(*(undefined4 *)(psVar5 + 2));
        if (iVar3 != 0) goto LAB_c04c259c;
        break;
      case 0x10:
        break;
      case 0x20:
        if (bVar2) {
          return 0xfffffff3;
        }
        goto LAB_c04c25bc;
      }
joined_r0xc04c25da:
      psVar5 = psVar5 + 4;
    } while (psVar5 < psVar6);
  }
LAB_c04c25b2:
  return 0xfffffffb;
LAB_c04c25bc:
  uVar1 = psVar5[1];
  goto joined_r0xc04c260e;
LAB_c04c25fc:
  while (*psVar4 != 0x10) {
joined_r0xc04c25f2:
    psVar4 = psVar4 + 4;
    if (psVar6 == psVar4) goto LAB_c04c25bc;
  }
  uVar1 = psVar5[1] & psVar4[1];
joined_r0xc04c260e:
  if ((param_3 & 0x87 & ~uVar1) == 0) {
    return 0;
  }
  return 0xfffffff3;
}
