// 功能：FUSE 重命名通用实现：填充 RENAME/RENAME2 请求（父目录、新旧名字与 flags）并发送，成功后失效新旧 dentry、更新目录 ctime 并按对象类型调整链接数。
// 名称：fuse_rename_common
// 地址：0xc04e1368
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_rename_common(int param_1,int param_2,int param_3,int param_4,uint param_5,
                      undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;

  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_70,0,0x48);
  __memzero(&uStack_80,param_7);
  uStack_80 = *(undefined4 *)(param_3 + 0x128);
  uStack_7c = *(undefined4 *)(param_3 + 300);
  iStack_4c = *(int *)(param_4 + 0x1c) + 1;
  uStack_68 = *(undefined4 *)(param_1 + 0x128);
  uStack_64 = *(undefined4 *)(param_1 + 300);
  auStack_70[0] = param_6;
  uStack_5c = param_7;
  iStack_54 = *(int *)(param_2 + 0x1c) + 1;
  uStack_50 = *(undefined4 *)(param_2 + 0x20);
  uStack_60 = 3;
  uStack_78 = param_5;
  uStack_48 = *(undefined4 *)(param_4 + 0x20);
  puStack_58 = (undefined1 *)&uStack_80;
  iVar1 = fuse_simple_request(uVar4,auStack_70);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_2 + 0x28);
    *(undefined4 *)(iVar2 + 0x140) = 0;
    *(undefined4 *)(iVar2 + 0x144) = 0;
    if (-1 < *(int *)(*(int *)(param_2 + 0x28) + 0xc) << 0x18) {
      fuse_update_ctime_part_0();
    }
    if ((param_5 & 2) == 0) {
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(undefined4 *)(param_1 + 0x144) = 0;
      if (param_1 != param_3) {
        *(undefined4 *)(param_3 + 0x140) = 0;
        *(undefined4 *)(param_3 + 0x144) = 0;
      }
      iVar2 = *(int *)(param_4 + 0x28);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x140) = 0;
        *(undefined4 *)(iVar2 + 0x144) = 0;
        puVar3 = *(undefined4 **)(param_4 + 100);
        *puVar3 = 0;
        puVar3[1] = 0;
        if (-1 < *(int *)(*(int *)(param_4 + 0x28) + 0xc) << 0x18) {
          fuse_update_ctime_part_0();
        }
      }
    }
    else {
      iVar2 = *(int *)(param_4 + 0x28);
      *(undefined4 *)(iVar2 + 0x140) = 0;
      *(undefined4 *)(iVar2 + 0x144) = 0;
      if (-1 < *(int *)(*(int *)(param_4 + 0x28) + 0xc) << 0x18) {
        fuse_update_ctime_part_0();
      }
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(undefined4 *)(param_1 + 0x144) = 0;
      if (param_1 != param_3) {
        *(undefined4 *)(param_3 + 0x140) = 0;
        *(undefined4 *)(param_3 + 0x144) = 0;
      }
    }
  }
  else if (iVar1 == -4) {
    d_invalidate(param_2);
    puVar3 = *(undefined4 **)(param_2 + 100);
    *puVar3 = 0;
    puVar3[1] = 0;
    if (*(int *)(param_4 + 0x28) != 0) {
      d_invalidate(param_4);
      puVar3 = *(undefined4 **)(param_4 + 100);
      *puVar3 = 0;
      puVar3[1] = 0;
    }
  }
  return iVar1;
}
