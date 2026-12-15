// 功能：为设备创建对应的 attribute container class device：分配对象、初始化 device、命名并加入 klist，可走自定义回调。
// 名称：attribute_container_add_device
// 地址：0xc0587c90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void attribute_container_add_device(int param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  mutex_lock(&DAT_c08218bc);
  puVar4 = DAT_c08218c8;
  if ((undefined4 **)DAT_c08218c8 != &DAT_c08218c8) {
    do {
      if ((-1 < (int)(puVar4[10] << 0x1f)) &&
         (iVar1 = (*(code *)puVar4[9])(puVar4,param_1), iVar1 != 0)) {
        iVar1 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
        if (iVar1 == 0) {
          dev_err(param_1,"failed to allocate class container\n");
        }
        else {
          iVar5 = iVar1 + 0x18;
          *(undefined4 **)(iVar1 + 0x10) = puVar4;
          device_initialize(iVar5);
          uVar2 = get_device(param_1);
          *(undefined4 *)(iVar1 + 0x18) = uVar2;
          *(undefined4 *)(iVar1 + 0x138) = puVar4[6];
          *(undefined4 *)(puVar4[6] + 0x20) = 0xc0587b19;
          iVar3 = *(int *)(param_1 + 0x2c);
          if (iVar3 == 0) {
            iVar3 = *(int *)(param_1 + 8);
          }
          dev_set_name(iVar5,"%s",iVar3);
          if (param_2 == (code *)0x0) {
            attribute_container_add_class_device(iVar5);
          }
          else {
            (*param_2)(puVar4,param_1,iVar5);
          }
          klist_add_tail(iVar1,puVar4 + 2);
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c08218c8);
  }
  mutex_unlock(&DAT_c08218bc);
  return;
}
