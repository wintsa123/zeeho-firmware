// 功能：FUSE setattr 入口：检查 allow_other 与进程凭据，针对 ATTR_KILL_SUID/ATTR_KILL_SGID（0x1800 掩码）等标志先 GETATTR 取当前 mode 并补上 ATTR_MODE，再调用 fuse_do_setattr；DS? 返回错误则中止。
// 名称：fuse_setattr
// 地址：0xc04e2ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_setattr(uint *param_1,uint *param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;

  puVar7 = (ushort *)param_1[10];
  uVar4 = *param_2;
  uVar6 = 0;
  if ((uVar4 & 0x2000) != 0) {
    uVar6 = param_2[0xc];
  }
  iVar5 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
  if ((-1 < (int)((uint)*(byte *)(iVar5 + 0xb4) << 0x1c)) &&
     (iVar1 = fuse_allow_current_process_part_0(iVar5), iVar1 == 0)) {
    return -0xd;
  }
  if ((uVar4 & 0x1800) != 0) {
    uVar4 = uVar4 & 0xffffe7fe;
    *param_2 = uVar4;
    if ((*(byte *)(iVar5 + 0xb1) & 1) == 0) {
      iVar1 = fuse_do_getattr(puVar7,*(byte *)(iVar5 + 0xb1) & 1,uVar6);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = *puVar7;
      *(ushort *)(param_2 + 1) = uVar2;
      if ((int)((uint)uVar2 << 0x14) < 0) {
        uVar2 = uVar2 & 0xf7ff;
        uVar4 = *param_2 | 1;
        *param_2 = uVar4;
        *(ushort *)(param_2 + 1) = uVar2;
        if ((*puVar7 & 0x408) != 0x408) goto LAB_c04e2f36;
      }
      else {
        if ((*puVar7 & 0x408) != 0x408) {
          uVar4 = *param_2;
          goto joined_r0xc04e2f10;
        }
        uVar4 = *param_2 | 1;
      }
      *param_2 = uVar4;
      *(ushort *)(param_2 + 1) = uVar2 & 0xfbff;
      goto LAB_c04e2f36;
    }
  }
joined_r0xc04e2f10:
  if (uVar4 == 0) {
    return 0;
  }
LAB_c04e2f36:
  iVar1 = fuse_do_setattr(param_1,param_2,uVar6);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((int)((uint)*(byte *)(iVar5 + 0xb4) << 0x1e) < 0) {
    forget_all_cached_acls(puVar7);
  }
  if (((*param_1 & 0x600000) == 0x200000) && ((int)(*param_2 << 0x1f) < 0)) {
    puVar3 = (undefined4 *)param_1[0x19];
    *puVar3 = 0;
    puVar3[1] = 0;
    return 0;
  }
  return 0;
}
