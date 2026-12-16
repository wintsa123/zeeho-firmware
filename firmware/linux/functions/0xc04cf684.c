// 功能：打开 configfs 属性文件的内部实现：分配 configfs_buffer，读锁下校验 item/attribute，取模块引用，按读写标志检查 show/store 回调是否齐全，初始化 mutex 并挂到 file->private_data。
// 名称：__configfs_open_file
// 地址：0xc04cf684
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __configfs_open_file(ushort *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar4 = *(int *)(param_2 + 0xc);
  iVar6 = *(int *)(*(int *)(iVar4 + 100) + 0x34);
  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar5 = iVar6 + 4;
    down_read(iVar5);
    if (*(char *)(iVar6 + 0x10) == '\0') {
      iVar6 = *(int *)(*(int *)(*(int *)(iVar4 + 0x10) + 100) + 0x20);
      *(int *)(iVar1 + 0x38) = iVar6;
      if (iVar6 == 0) {
        uVar3 = 0xffffffea;
      }
      else {
        iVar4 = *(int *)(*(int *)(iVar4 + 100) + 0x20);
        if (iVar4 == 0) {
          uVar3 = 0xffffffea;
        }
        else {
          uVar7 = param_3 & 8;
          *(int *)(iVar1 + 0x40) = iVar4;
          if (uVar7 != 0) {
            *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar4 + 0x18);
          }
          *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar4 + 4);
          iVar6 = try_module_get();
          if (iVar6 == 0) {
            iVar6 = *(int *)(iVar1 + 0x38);
            uVar3 = 0xffffffed;
          }
          else {
            iVar6 = *(int *)(*(int *)(iVar1 + 0x38) + 0x2c);
            if (iVar6 != 0) {
              iVar2 = *(int *)(param_2 + 0x20);
              *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar6 + 4);
              if (((-1 < iVar2 << 0x1e) ||
                  ((((*param_1 & 0x92) != 0 &&
                    ((-1 < (int)(param_3 << 0x1d) || (*(int *)(iVar4 + 0x10) != 0)))) &&
                   ((uVar7 == 0 || (*(int *)(*(int *)(iVar1 + 0x40) + 0x20) != 0)))))) &&
                 ((-1 < iVar2 << 0x1f ||
                  ((((*param_1 & 0x124) != 0 &&
                    ((-1 < (int)(param_3 << 0x1d) || (*(int *)(iVar4 + 0xc) != 0)))) &&
                   ((uVar7 == 0 || (*(int *)(*(int *)(iVar1 + 0x40) + 0x1c) != 0)))))))) {
                __mutex_init(iVar1 + 0x18,"&buffer->mutex",&DAT_c0845c00);
                *(int *)(param_2 + 0x78) = iVar1;
                *(undefined2 *)(iVar1 + 0x28) = 0;
                *(undefined4 *)(iVar1 + 0x24) = 1;
                up_read(iVar5);
                return 0;
              }
            }
            uVar3 = 0xfffffff3;
            module_put(*(undefined4 *)(iVar1 + 0x3c));
            iVar6 = *(int *)(iVar1 + 0x38);
          }
        }
        config_item_put(iVar6);
      }
    }
    else {
      uVar3 = 0xfffffffe;
    }
    up_read(iVar5);
    kfree(iVar1);
  }
  return uVar3;
}
