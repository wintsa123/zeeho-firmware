// 功能：分配密钥对象：查找 key_user，从 key_jar 缓存分配 key 并清零，填 serial/type/uid/gid/perm，kmemdup 描述串，初始化锁/安全字段和随机序列号，最后插入 key_serial_tree。
// 名称：key_alloc
// 地址：0xc04ffcd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
key_alloc(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
         undefined4 param_6,uint param_7,undefined4 param_8)

{
  bool bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;

  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return (undefined4 *)&DAT_ffffffea;
  }
  if ((*(code **)(param_1 + 8) != (code *)0x0) &&
     (puVar2 = (undefined4 *)(**(code **)(param_1 + 8))(param_2), (int)puVar2 < 0)) {
    return puVar2;
  }
  sVar3 = strlen(param_2);
  uVar8 = *(int *)(param_1 + 4) + 1 + sVar3;
  iVar4 = key_user_lookup(param_3);
  if (iVar4 == 0) {
    return (undefined4 *)&DAT_fffffff4;
  }
  if ((param_7 & 2) != 0) {
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c0845db8,0x24080c0);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[0x14] = sVar3;
      iVar6 = kmemdup(param_2,sVar3 + 1,0x24000c0);
      puVar2[0x13] = iVar6;
      if (iVar6 == 0) {
        kmem_cache_free(_DAT_c0845db8,puVar2);
        goto LAB_c04fff08;
      }
      goto LAB_c04ffdd2;
    }
    goto LAB_c04fff08;
  }
  if (param_3 == 0) {
    uVar11 = 1000000;
    uVar5 = 25000000;
    iVar6 = *(int *)(iVar4 + 0x28);
    if ((int)(param_7 << 0x1f) < 0) goto LAB_c04ffd84;
LAB_c04ffd3c:
    uVar7 = iVar6 + 1;
    if ((uVar11 < uVar7) ||
       (uVar11 = *(uint *)(iVar4 + 0x2c) + uVar8,
       uVar5 < uVar11 || CARRY4(*(uint *)(iVar4 + 0x2c),uVar8))) {
      key_user_put(iVar4);
      return (undefined4 *)0xffffff86;
    }
  }
  else {
    uVar11 = 200;
    uVar5 = 20000;
    iVar6 = *(int *)(iVar4 + 0x28);
    if (-1 < (int)(param_7 << 0x1f)) goto LAB_c04ffd3c;
LAB_c04ffd84:
    uVar7 = iVar6 + 1;
    uVar11 = *(int *)(iVar4 + 0x2c) + uVar8;
  }
  *(uint *)(iVar4 + 0x28) = uVar7;
  *(uint *)(iVar4 + 0x2c) = uVar11;
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c0845db8,0x24080c0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x14] = sVar3;
    iVar6 = kmemdup(param_2,sVar3 + 1,0x24000c0);
    puVar2[0x13] = iVar6;
    if (iVar6 != 0) {
LAB_c04ffdd2:
      *puVar2 = 1;
      __init_rwsem(puVar2 + 5,"&key->sem",0xc0845dbc);
      uVar9 = *(undefined4 *)(param_1 + 4);
      puVar2[0x12] = param_1;
      puVar2[8] = iVar4;
      *(short *)((int)puVar2 + 0x3e) = (short)uVar9;
      puVar2[0xc] = param_3;
      puVar2[0xd] = param_4;
      *(short *)(puVar2 + 0xf) = (short)uVar8;
      puVar2[0xe] = param_6;
      puVar2[0x19] = param_8;
      uVar9 = ktime_get_real_seconds();
      puVar2[0xb] = uVar9;
      if ((param_7 & 2) == 0) {
        puVar2[0x11] = puVar2[0x11] | 4;
      }
      if ((int)(param_7 << 0x1d) < 0) {
        puVar2[0x11] = puVar2[0x11] | 0x40;
      }
      if ((int)(param_7 << 0x1b) < 0) {
        puVar2[0x11] = puVar2[0x11] | 0x200;
      }
      piVar10 = (int *)(iVar4 + 0x1c);
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      do {
        get_random_bytes(puVar2 + 1,4);
        iVar4 = puVar2[1];
        puVar2[1] = iVar4 >> 1;
      } while (iVar4 >> 1 < 3);
LAB_c04ffe5e:
      iVar4 = _DAT_c0845db4;
      if (_DAT_c0845db4 == 0) {
        piVar10 = (int *)&DAT_c0845db4;
LAB_c04ffe84:
        puVar2[2] = iVar4;
        puVar2[3] = 0;
        puVar2[4] = 0;
        *piVar10 = (int)(puVar2 + 2);
        rb_insert_color(puVar2 + 2,&DAT_c0845db4);
        return puVar2;
      }
      iVar6 = puVar2[1];
      do {
        piVar10 = (int *)(iVar4 + 4);
        if (iVar6 < *(int *)(iVar4 + -4)) {
          piVar10 = (int *)(iVar4 + 8);
        }
        else if (iVar6 <= *(int *)(iVar4 + -4)) goto LAB_c04ffeb4;
        if (*piVar10 == 0) goto LAB_c04ffe84;
        iVar4 = *piVar10;
      } while( true );
    }
    kmem_cache_free(_DAT_c0845db8,puVar2);
  }
  *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + -1;
  *(uint *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) - uVar8;
LAB_c04fff08:
  key_user_put(iVar4);
  return (undefined4 *)&DAT_fffffff4;
LAB_c04ffeb4:
  puVar2[1] = iVar6 + 1;
  if (iVar6 + 1 < 3) {
    puVar2[1] = 3;
    goto LAB_c04ffe5e;
  }
  iVar4 = rb_next();
  if ((iVar4 == 0) || (iVar6 = puVar2[1], iVar6 < *(int *)(iVar4 + -4))) goto LAB_c04ffe5e;
  goto LAB_c04ffeb4;
}
