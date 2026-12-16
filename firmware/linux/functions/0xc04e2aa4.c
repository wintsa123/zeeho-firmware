// 功能：执行 FUSE setattr：准备属性变更并冻结写回，按 valid 掩码填充 FUSE_SETATTR 请求（mode/uid/gid/size/时间），发送后更新 inode 属性、截断页缓存、失效 page cache 并修正 i_size。
// 名称：fuse_do_setattr
// 地址：0xc04e2aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_do_setattr(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  undefined4 auStack_130 [2];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint *puStack_118;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 *puStack_f4;
  uint auStack_e8 [2];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  undefined8 uStack_d0;
  uint uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  int iStack_bc;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_9c;
  uint uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  int iStack_78;
  int iStack_74;
  uint uStack_44;

  puVar4 = *(ushort **)(param_1 + 0x28);
  iVar5 = *(int *)(*(int *)(puVar4 + 0xe) + 600);
  mmioset(auStack_130,0,0x48);
  bVar8 = (int)((uint)*(byte *)(iVar5 + 0xb0) << 0x19) < 0;
  uVar6 = -((int)((uint)*(byte *)(iVar5 + 0xb0) << 0x19) >> 0x1f);
  if (bVar8) {
    uStack_140 = (uint)((*puVar4 & 0xf000) == 0x8000);
  }
  if (!bVar8) {
    uStack_140 = uVar6;
  }
  if (-1 < (int)((uint)*(byte *)(iVar5 + 0xb4) << 0x1d)) {
    *param_2 = *param_2 | 0x200;
  }
  iVar1 = setattr_prepare(param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar3 = *param_2;
  if ((int)(uVar3 << 0x10) < 0) {
    if (-1 < (int)(uVar3 << 0x1c)) {
      warn_slowpath_null("fs/fuse/dir.c",0x671);
    }
    if (param_2[5] != 0 || param_2[4] != 0) {
      warn_slowpath_null("fs/fuse/dir.c",0x672);
    }
    param_3 = *(byte *)(iVar5 + 0xb0) & 8;
    if ((*(byte *)(iVar5 + 0xb0) & 8) != 0) {
      puVar4[0x18] = 0;
      puVar4[0x19] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x1b] = 0;
      truncate_pagecache(puVar4);
      return 0;
    }
    uVar3 = *param_2;
  }
  uStack_13c = uVar3 & 8;
  if (((uVar6 != 0) && ((*puVar4 & 0xf000) == 0x8000)) && ((uVar3 & 0x10107) != 0)) {
    iVar1 = write_inode_now(puVar4,1);
    if (iVar1 != 0) {
      return iVar1;
    }
    fuse_set_nowrite(puVar4);
    fuse_release_nowrite(puVar4);
  }
  if (uStack_13c != 0) {
    fuse_set_nowrite(puVar4);
    disableIRQinterrupts();
    *(uint *)(puVar4 + 0xc2) = *(uint *)(puVar4 + 0xc2) | 4;
    if ((uStack_140 != 0) &&
       (param_2[5] != *(uint *)(puVar4 + 0x1a) || param_2[4] != *(uint *)(puVar4 + 0x18))) {
      *param_2 = *param_2 | 0x60;
    }
  }
  __memzero(auStack_e8,0x58);
  __memzero(auStack_90,0x68);
  uVar3 = *param_2;
  if ((int)(uVar3 << 0x1f) < 0) {
    uStack_a4 = (uint)(ushort)param_2[1];
    auStack_e8[0] = auStack_e8[0] | 1;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    uStack_9c = param_2[2];
    auStack_e8[0] = auStack_e8[0] | 2;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    uStack_98 = param_2[3];
    auStack_e8[0] = auStack_e8[0] | 4;
  }
  uStack_138 = uVar3 & 8;
  if (uStack_138 != 0) {
    uStack_d8 = param_2[4];
    uStack_d4 = param_2[5];
    auStack_e8[0] = auStack_e8[0] | 8;
  }
  uVar2 = auStack_e8[0];
  if ((int)(uVar3 << 0x1b) < 0) {
    uStack_134 = param_2[6];
    uStack_b0 = param_2[7];
    iStack_c4 = (int)uStack_134 >> 0x1f;
    uVar2 = auStack_e8[0] | 0x10;
    uStack_c8 = uStack_134;
    if (-1 < (int)(uVar3 << 0x18)) {
      uVar2 = auStack_e8[0] | 0x90;
    }
  }
  auStack_e8[0] = uVar2;
  if ((int)(uVar3 << 0x1a) < 0) {
    if ((int)(uVar3 << 0x17) < 0) {
      uStack_ac = param_2[9];
      uStack_c0 = param_2[8];
      auStack_e8[0] = auStack_e8[0] | 0x20;
      iStack_bc = (int)uStack_c0 >> 0x1f;
      goto LAB_c04e2bf4;
    }
    uVar2 = uStack_140 ^ 1;
    if (uStack_138 == 0) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uStack_ac = param_2[9];
      uStack_c0 = param_2[8];
      iStack_bc = (int)uStack_c0 >> 0x1f;
      uVar2 = auStack_e8[0] | 0x20;
      if (uStack_140 == 0) goto LAB_c04e2e76;
      auStack_e8[0] = uVar2;
      if (-1 < (int)(uVar3 << 0x19)) goto LAB_c04e2c14;
      goto LAB_c04e2bfe;
    }
    if ((uVar3 & 0xa000) == 0) {
      uStack_c0 = param_2[8];
      uStack_ac = param_2[9];
      iStack_bc = (int)uStack_c0 >> 0x1f;
LAB_c04e2e76:
      auStack_e8[0] = auStack_e8[0] | 0x120;
    }
  }
  else {
LAB_c04e2bf4:
    if (((int)(uVar3 << 0x19) < 0) && (uStack_140 != 0)) {
      uVar2 = auStack_e8[0];
LAB_c04e2bfe:
      uStack_a8 = param_2[0xb];
      uStack_b8 = param_2[10];
      iStack_b4 = (int)uStack_b8 >> 0x1f;
      auStack_e8[0] = uVar2 | 0x400;
    }
  }
LAB_c04e2c14:
  if (param_3 != 0) {
    uStack_e0 = *(undefined4 *)(*(int *)(param_3 + 0x78) + 0x10);
    uStack_dc = *(undefined4 *)(*(int *)(param_3 + 0x78) + 0x14);
    auStack_e8[0] = auStack_e8[0] | 0x40;
  }
  if (uStack_138 != 0) {
    auStack_e8[0] = auStack_e8[0] | 0x200;
    uStack_d0 = fuse_lock_owner_id(iVar5,*(undefined4 *)
                                          (*(int *)(((uint)&uStack_140 & 0xffffe000) + 0xc) + 0x330)
                                  );
  }
  uStack_128 = *(undefined4 *)(puVar4 + 0x94);
  uStack_124 = *(undefined4 *)(puVar4 + 0x96);
  auStack_130[0] = 4;
  uStack_11c = 0x58;
  uStack_120 = 1;
  uStack_fc = 1;
  uStack_f8 = 0x68;
  puStack_118 = auStack_e8;
  puStack_f4 = auStack_90;
  iVar5 = fuse_simple_request(iVar5,auStack_130);
  if (iVar5 == 0) {
    iVar1 = fuse_invalid_attr(auStack_80);
    if ((iVar1 == 0) && (((*puVar4 ^ uStack_44) & 0xf000) == 0)) {
      if (uStack_140 != 0) {
        uVar3 = *param_2;
        if ((int)(uVar3 << 0x1a) < 0) {
          uVar3 = param_2[9];
          *(uint *)(puVar4 + 0x20) = param_2[8];
          *(uint *)(puVar4 + 0x22) = uVar3;
          uVar3 = *param_2;
        }
        if ((int)(uVar3 << 0x19) < 0) {
          uVar3 = param_2[0xb];
          *(uint *)(puVar4 + 0x24) = param_2[10];
          *(uint *)(puVar4 + 0x26) = uVar3;
        }
      }
      uVar6 = uVar6 ^ 1;
      uVar9 = attr_timeout(auStack_90);
      fuse_change_attributes_common(puVar4,auStack_80,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      if (uStack_13c != 0) {
        uVar6 = 1;
      }
      iVar1 = *(int *)(puVar4 + 0x18);
      iVar7 = *(int *)(puVar4 + 0x1a);
      if (uVar6 == 0) {
        if ((*puVar4 & 0xf000) != 0x8000) {
          *(int *)(puVar4 + 0x18) = iStack_78;
          *(int *)(puVar4 + 0x1a) = iStack_74;
        }
      }
      else {
        *(int *)(puVar4 + 0x18) = iStack_78;
        *(int *)(puVar4 + 0x1a) = iStack_74;
        if (uStack_13c != 0) {
          if (*(int *)(puVar4 + 0xb8) != -0x80000000) {
                    /* WARNING: Subroutine does not return */
            fuse_set_nowrite_part_0();
          }
          puVar4[0xb8] = 0;
          puVar4[0xb9] = 0;
          fuse_flush_writepages(puVar4);
        }
      }
      if (((uVar6 != 0) && ((*puVar4 & 0xf000) == 0x8000)) &&
         (iStack_74 != iVar7 || iStack_78 != iVar1)) {
        truncate_pagecache(puVar4);
        invalidate_inode_pages2(*(undefined4 *)(puVar4 + 0x10));
      }
      goto LAB_c04e2d08;
    }
    iVar5 = -5;
    make_bad_inode(puVar4);
  }
  else if (iVar5 == -4) {
    puVar4[0xa0] = 0;
    puVar4[0xa1] = 0;
    puVar4[0xa2] = 0;
    puVar4[0xa3] = 0;
  }
  if (uStack_13c != 0) {
    fuse_release_nowrite(puVar4);
  }
LAB_c04e2d08:
  disableIRQinterrupts();
  *(uint *)(puVar4 + 0xc2) = *(uint *)(puVar4 + 0xc2) & 0xfffffffb;
  return iVar5;
}
