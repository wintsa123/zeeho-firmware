// 功能：发起 SADB_DUMP 状态 dump：在 dump_lock 下若无活动 dump，校验 satype<10 并查表映射地址族；如带地址过滤参数则分配缓存并拷贝 0x24 字节，设置 dump/walk 回调，xfrm_state_walk_init 初始化遍历，随后 pfkey_do_dump；已有 dump 返回-EBUSY，非法 satype 返回-EINVAL。
// 名称：pfkey_dump
// 地址：0xc06c53f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pfkey_dump(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1 + 0x1f8;
  mutex_lock(iVar6);
  if (*(int *)(param_1 + 0x1d8) == 0) {
    if (((byte)param_3[3] < 10) &&
       (sVar1 = *(short *)(&DAT_c06fd458 + (uint)(byte)param_3[3] * 2), sVar1 != 0)) {
      iVar7 = *(int *)(param_4 + 100);
      if (iVar7 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
        if (puVar2 == (undefined4 *)0x0) {
          mutex_unlock(iVar6);
          return 0xfffffff4;
        }
        uVar3 = *(undefined4 *)(iVar7 + 8);
        uVar4 = *(undefined4 *)(iVar7 + 0xc);
        uVar5 = *(undefined4 *)(iVar7 + 0x10);
        *puVar2 = *(undefined4 *)(iVar7 + 4);
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar2[3] = uVar5;
        uVar5 = *(undefined4 *)(iVar7 + 0x20);
        uVar3 = *(undefined4 *)(iVar7 + 0x18);
        uVar4 = *(undefined4 *)(iVar7 + 0x1c);
        puVar2[4] = *(undefined4 *)(iVar7 + 0x14);
        puVar2[5] = uVar3;
        puVar2[6] = uVar4;
        puVar2[7] = uVar5;
        *(undefined2 *)(puVar2 + 8) = *(undefined2 *)(iVar7 + 0x24);
        *(undefined1 *)((int)puVar2 + 0x22) = *(undefined1 *)(iVar7 + 0x26);
        *(undefined1 *)((int)puVar2 + 0x23) = *(undefined1 *)(iVar7 + 0x27);
      }
      *(undefined1 *)(param_1 + 0x1d0) = *param_3;
      uVar3 = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(param_1 + 0x1d8) = 0xc06c5505;
      *(undefined4 *)(param_1 + 0x1dc) = 0xc06c54f5;
      *(undefined4 *)(param_1 + 0x1d4) = uVar3;
      xfrm_state_walk_init(param_1 + 0x1e0,(char)sVar1,puVar2);
      mutex_unlock(iVar6);
      uVar3 = pfkey_do_dump(param_1);
      return uVar3;
    }
    mutex_unlock(iVar6);
    uVar3 = 0xffffffea;
  }
  else {
    mutex_unlock(iVar6);
    uVar3 = 0xfffffff0;
  }
  return uVar3;
}
