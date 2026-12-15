// 功能：mtdblock 写扇区：分配页缓冲并计算偏移，读取旧数据合并后通过 erase_write 或 write_cached_data 写入 MTD。
// 名称：mtdblock_writesect
// 地址：0xc05acdcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtdblock_writesect(int param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint __n;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  size_t asStack_2c [2];

  if (*(int *)(param_1 + 0x6c) == 0) {
    if (*(int *)(param_1 + 0x74) == 0) {
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      goto LAB_c05ace94;
    }
    iVar4 = vmalloc(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10));
    *(int *)(param_1 + 0x6c) = iVar4;
    if (iVar4 == 0) {
      return -4;
    }
  }
  sVar3 = *(size_t *)(param_1 + 0x74);
  iVar4 = param_2 << 9;
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  if (sVar3 != 0) {
    uVar6 = 0x200;
    do {
      uVar8 = __aeabi_uidivmod(iVar4,sVar3);
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      __n = sVar3 - iVar1;
      iVar5 = sVar3 * (int)uVar8;
      if (uVar6 <= __n) {
        __n = uVar6;
      }
      if (sVar3 == __n) {
        iVar1 = erase_write(uVar7,iVar4,sVar3,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x78);
        if (iVar2 == 2) {
          if (iVar5 != *(int *)(param_1 + 0x70)) {
            iVar2 = write_cached_data(param_1);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = *(int *)(param_1 + 0x78);
            goto LAB_c05ace0c;
          }
        }
        else {
LAB_c05ace0c:
          if ((iVar2 == 0) || (iVar5 != *(int *)(param_1 + 0x70))) {
            *(undefined4 *)(param_1 + 0x78) = 0;
            iVar2 = mtd_read(uVar7,*(undefined4 *)(param_1 + 0x6c),iVar5,0,sVar3,asStack_2c,
                             *(undefined4 *)(param_1 + 0x6c));
            if (iVar2 != 0) {
              return iVar2;
            }
            if (sVar3 != asStack_2c[0]) {
              return -5;
            }
            *(int *)(param_1 + 0x70) = iVar5;
            *(size_t *)(param_1 + 0x74) = sVar3;
            *(undefined4 *)(param_1 + 0x78) = 1;
          }
        }
        mmiocpy((void *)(*(int *)(param_1 + 0x6c) + iVar1),param_3,__n);
        *(undefined4 *)(param_1 + 0x78) = 2;
      }
      uVar6 = uVar6 - __n;
      param_3 = (void *)((int)param_3 + __n);
      iVar4 = iVar4 + __n;
      if ((int)uVar6 < 1) {
        return 0;
      }
    } while( true );
  }
LAB_c05ace94:
  iVar4 = mtd_write(uVar7,asStack_2c,param_2 << 9,0,0x200,asStack_2c,param_3);
  return iVar4;
}
