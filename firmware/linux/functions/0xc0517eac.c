// 功能：结束拷贝式用户 bio：读方向把 bvec 页内容通过 copy_page_to_iter 复制回用户 iovec，失败返回 -EFAULT；随后释放所有临时页、私有 map_data 和 bio 引用。
// 名称：bio_uncopy_user
// 地址：0xc0517eac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bio_uncopy_user(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  piVar3 = *(int **)(param_1 + 0x44);
  uVar4 = (*(ushort *)(param_1 + 0x10) & 0x3f) >> 5;
  if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x1a) < 0) {
    uVar4 = 0;
  }
  else {
    if (*(int *)(*(int *)(((uint)&iStack_30 & 0xffffe000) + 0xc) + 0x178) == 0) {
      uVar4 = 0xfffffffc;
    }
    else if (*(uint *)(param_1 + 0xc) >> 0x1d == 0) {
      iStack_30 = piVar3[1];
      iStack_2c = piVar3[2];
      iStack_28 = piVar3[3];
      iStack_24 = piVar3[4];
      iStack_20 = piVar3[5];
      iStack_1c = piVar3[6];
      if (*(short *)(param_1 + 0x50) != 0) {
        iVar2 = 0;
        puVar1 = *(undefined4 **)(param_1 + 0x58);
        do {
          iVar2 = iVar2 + 1;
          uVar4 = copy_page_to_iter(*puVar1,puVar1[2],puVar1[1],&iStack_30);
          if (iStack_28 == 0) break;
          if (uVar4 < (uint)puVar1[1]) {
            uVar4 = 0xfffffff2;
            goto LAB_c0517ede;
          }
          puVar1 = puVar1 + 3;
        } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x50));
      }
      uVar4 = 0;
    }
LAB_c0517ede:
    if ((*piVar3 != 0) && (*(short *)(param_1 + 0x50) != 0)) {
      iVar2 = 0;
      puVar1 = *(undefined4 **)(param_1 + 0x58);
      do {
        __free_pages(*puVar1,0);
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 3;
      } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x50));
    }
  }
  kfree(piVar3);
  bio_put(param_1);
  return uVar4;
}
