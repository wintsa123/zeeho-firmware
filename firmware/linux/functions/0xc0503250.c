// 功能：创建 request_key_auth 授权密钥：缓存分配 rka 结构并保存 callout info、请求 cred 与目标/dest keyring 引用，生成以请求 key 序列号命名的 key 并实例化链接；失败时释放 cred/key 引用和缓冲并返回错误。
// 名称：request_key_auth_new
// 地址：0xc0503250
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint request_key_auth_new(int *param_1,void *param_2,size_t param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char acStack_34 [20];

  piVar8 = *(int **)(*(int *)(((uint)&piStack_48 & 0xffffe000) + 0xc) + 0x308);
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (piVar2 != (int *)0x0) {
    iVar3 = __kmalloc(param_3,0x24000c0);
    piVar2[3] = iVar3;
    if (iVar3 != 0) {
      if (piVar8[0x18] == 0) {
        HintPreloadData(piVar8);
        piVar8[0x1c] = 0;
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
        piVar2[2] = (int)piVar8;
        piVar2[5] = *(int *)(*(int *)(((uint)&piStack_48 & 0xffffe000) + 0xc) + 0x1e8);
      }
      else {
        down_read(piVar8[0x18] + 0x14);
        iVar3 = piVar8[0x18];
        if ((int)(*(uint *)(iVar3 + 0x44) << 0x1e) < 0) {
          up_read(iVar3 + 0x14);
          kfree(piVar2[3]);
          kfree(piVar2);
          return 0xffffff80;
        }
        iVar5 = *(int *)(iVar3 + 0x54);
        piVar7 = *(int **)(iVar5 + 8);
        HintPreloadData(piVar7);
        piVar7[0x1c] = (*(uint *)(iVar3 + 0x44) & 3) >> 1;
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        piVar2[2] = (int)piVar7;
        piVar2[5] = *(int *)(iVar5 + 0x14);
        up_read(piVar8[0x18] + 0x14);
      }
      if (param_1 != (int *)0x0) {
        HintPreloadData(param_1);
        do {
          ExclusiveAccess(param_1);
          bVar1 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar1);
        *param_1 = *param_1 + 1;
      }
      *piVar2 = (int)param_1;
      if (param_4 != (int *)0x0) {
        HintPreloadData(param_4);
        do {
          ExclusiveAccess(param_4);
          bVar1 = (bool)hasExclusiveAccess(param_4);
        } while (!bVar1);
        *param_4 = *param_4 + 1;
      }
      piVar2[1] = (int)param_4;
      mmiocpy((void *)piVar2[3],param_2,param_3);
      uVar6 = param_1[1];
      piVar2[4] = param_3;
      sprintf(acStack_34,"%x",uVar6);
      uStack_44 = 0xb010000;
      uStack_40 = 2;
      uStack_3c = 0;
      piStack_48 = piVar8;
      uVar4 = key_alloc(&DAT_c081a91c,acStack_34,piVar8[7],piVar8[8]);
      uVar6 = uVar4;
      if (uVar4 < 0xfffff001) {
        piStack_48 = (int *)0x0;
        uVar6 = key_instantiate_and_link(uVar4,piVar2,0,0);
        if (-1 < (int)uVar6) {
          return uVar4;
        }
        key_revoke(uVar4);
        key_put(uVar4);
      }
      key_put(*piVar2);
      key_put(piVar2[1]);
      kfree(piVar2[3]);
      kfree(piVar2);
      return uVar6;
    }
    kfree(piVar2);
  }
  return 0xfffffff4;
}
