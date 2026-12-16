// 功能：从 xattr 数据反序列化 POSIX ACL：value 为空返回 NULL；size<4 返回 -EINVAL；版本字段不为 2 返回 -EOPNOTSUPP(0xffffffa1)；剩余数据须 8 字节对齐，条目数=剩余/8，为 0 返回 NULL；posix_acl_alloc 分配（失败 -ENOMEM）；逐条读取 e_tag/e_perm/e_id，仅允许 USER_OBJ/USER/GROUP_OBJ/GROUP/MASK/OTHER，NAMED_USER/NAMED_GROUP 要求 e_id 非 -1，否则释放已分配 ACL 并返回 -EINVAL；全部读完返回 ACL
// 名称：posix_acl_from_xattr
// 地址：0xc04c1d74
// 组件：Linux
// 反编译器：Ghidra 12.2

int * posix_acl_from_xattr(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;

  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 < 4) {
LAB_c04c1e20:
    return (int *)&DAT_ffffffea;
  }
  if (*param_2 == 2) {
    param_3 = param_3 - 4;
    if ((param_3 & 7) != 0) goto LAB_c04c1e20;
    uVar5 = param_3 >> 3;
    if (uVar5 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)posix_acl_alloc(uVar5,0x2400040,param_3,0,param_4);
      if (piVar1 != (int *)0x0) {
        piVar2 = piVar1 + 6;
        piVar4 = param_2 + 3;
        do {
          iVar3 = piVar4[-2];
          *(short *)(piVar2 + -2) = (short)iVar3;
          *(undefined2 *)((int)piVar2 + -6) = *(undefined2 *)((int)piVar4 + -6);
          switch((short)iVar3) {
          case 2:
          case 8:
            iVar3 = piVar4[-1];
            piVar2[-1] = iVar3;
            if (iVar3 == -1) goto switchD_c04c1dca_caseD_3;
          case 1:
          case 4:
          case 0x10:
          case 0x20:
            bVar6 = param_2 + uVar5 * 2 + 1 == piVar4;
            piVar2 = piVar2 + 2;
            piVar4 = piVar4 + 2;
            if (bVar6) {
              return piVar1;
            }
            break;
          default:
switchD_c04c1dca_caseD_3:
            HintPreloadData(piVar1);
            do {
              ExclusiveAccess(piVar1);
              iVar3 = *piVar1;
              bVar6 = (bool)hasExclusiveAccess(piVar1);
            } while (!bVar6);
            *piVar1 = iVar3 + -1;
            if (iVar3 + -1 == 0) {
              call_rcu_sched(piVar1 + 1,4);
            }
            goto LAB_c04c1e20;
          }
        } while( true );
      }
      piVar1 = (int *)&DAT_fffffff4;
    }
  }
  else {
    piVar1 = (int *)0xffffffa1;
  }
  return piVar1;
}
