// 功能：目录项重验证：处理负 dentry 与 entry_timeout 是否过期，必要时向父目录重新 LOOKUP；比对 inode 号和属性，更新 inode 属性与 dentry 超时，发现失效则 d_invalidate/dput 并排队 forget。
// 名称：fuse_dentry_revalidate
// 地址：0xc04e16a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dentry_revalidate(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  byte in_Q;
  byte bVar16;
  uint in_cpsr;
  undefined8 uVar17;
  undefined4 auStack_f0 [2];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_80 [60];
  uint uStack_44;

  puVar7 = *(ushort **)(param_1 + 0x28);
  if (puVar7 == (ushort *)0x0) {
    uVar8 = **(uint **)(param_1 + 100);
    uVar11 = (*(uint **)(param_1 + 100))[1];
    uVar17 = get_jiffies_64();
    if ((-1 < (int)((uVar11 - (int)((ulonglong)uVar17 >> 0x20)) - (uint)(uVar8 < (uint)uVar17))) &&
       (-1 < (int)(param_2 << 0x1a))) {
      return 1;
    }
  }
  else {
    iVar1 = is_bad_inode(puVar7);
    if (iVar1 == 0) {
      uVar8 = **(uint **)(param_1 + 100);
      uVar11 = (*(uint **)(param_1 + 100))[1];
      uVar17 = get_jiffies_64();
      if ((-1 < (int)((uVar11 - (int)((ulonglong)uVar17 >> 0x20)) - (uint)(uVar8 < (uint)uVar17)))
         && (-1 < (int)(param_2 << 0x1a))) {
        iVar1 = param_2 << 0x19;
        if (iVar1 < 0) {
          if (*(int *)(puVar7 + 0xc2) << 0x1e < 0) {
            return 0xfffffff6;
          }
        }
        else {
          disableIRQinterrupts();
          uVar8 = *(uint *)(puVar7 + 0xc2);
          *(uint *)(puVar7 + 0xc2) = uVar8 & 0xfffffffd;
          bVar16 = (in_cpsr >> 0x1b & 1) != 0;
          cVar13 = (in_cpsr >> 0x1c & 1) != 0;
          cVar12 = (uVar8 & 4) != 0;
          iVar4 = uVar8 << 0x1e;
          cVar14 = iVar4 < 0;
          cVar15 = iVar4 == 0;
          if ((bool)cVar14) {
            iVar1 = dget_parent(param_1,iVar4,
                                (uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 |
                                             ((param_2 & 0x80) != 0) << 2 | in_Q) << 0x1b);
            disableIRQinterrupts();
            *(uint *)(*(int *)(iVar1 + 0x28) + 0x184) =
                 *(uint *)(*(int *)(iVar1 + 0x28) + 0x184) | 1;
            dput(iVar1,(uint)(byte)(cVar14 << 4 | cVar15 << 3 | cVar12 << 2 | cVar13 << 1 | bVar16)
                       << 0x1b);
          }
        }
        return 1;
      }
      mmioset(auStack_f0,0,0x48);
      if ((int)(param_2 << 0x19) < 0) {
        return 0xfffffff6;
      }
      iVar4 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
      iVar1 = fuse_alloc_forget();
      if (iVar1 == 0) {
        return 0xfffffff4;
      }
      uVar5 = *(undefined4 *)(iVar4 + 0x230);
      uVar6 = *(undefined4 *)(iVar4 + 0x234);
      iVar2 = dget_parent(param_1);
      uVar9 = *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x128);
      uVar10 = *(undefined4 *)(*(int *)(iVar2 + 0x28) + 300);
      __memzero(&iStack_a8,0x80);
      uStack_d8 = *(undefined4 *)(param_1 + 0x20);
      iStack_dc = *(int *)(param_1 + 0x1c) + 1;
      uStack_b8 = 0x80;
      auStack_f0[0] = 1;
      uStack_e0 = 1;
      uStack_bc = 1;
      uStack_e8 = uVar9;
      uStack_e4 = uVar10;
      piStack_b4 = &iStack_a8;
      iVar3 = fuse_simple_request(iVar4,auStack_f0);
      dput(iVar2);
      if (iVar3 == 0) {
        if (iStack_a8 == 0 && iStack_a4 == 0) {
          kfree(iVar1);
        }
        else if (iStack_a4 == *(int *)(puVar7 + 0x96) && iStack_a8 == *(int *)(puVar7 + 0x94)) {
          uVar8 = *(uint *)(puVar7 + 0x98);
          *(uint *)(puVar7 + 0x98) = uVar8 + 1;
          *(uint *)(puVar7 + 0x9a) = *(int *)(puVar7 + 0x9a) + (uint)(0xfffffffe < uVar8);
          kfree(iVar1);
          iVar1 = fuse_invalid_attr(auStack_80);
          if ((iVar1 == 0) && (((*puVar7 ^ uStack_44) & 0xf000) == 0)) {
            forget_all_cached_acls(puVar7);
            uVar17 = entry_attr_timeout(&iStack_a8);
            fuse_change_attributes
                      (puVar7,auStack_80,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar5,uVar6);
            fuse_change_entry_timeout(param_1,&iStack_a8);
            return 1;
          }
        }
        else {
          fuse_queue_forget(iVar4,iVar1,iStack_a8,iStack_a4,1,0);
        }
      }
      else {
        kfree(iVar1);
        if (iVar3 == -0xc) {
          return 0xfffffff4;
        }
      }
    }
  }
  return 0;
}
