// 功能：按指定 GFP 标志为 fb_cmap 分配色表：若新长度等于当前 len 则跳过分配；否则先 fb_dealloc_cmap 释放旧表，len 为 0 直接返回 0；以 len*2 字节分别为 red/green/blue 调用 __kmalloc（gfp 附加 0x200 标志），第三参数非 0 时再分配 transp；任一分配失败则释放已分配部分并返回 -ENOMEM；成功后设置 len 与 start=0，并按 len 选取对应默认调色板调用 fb_copy_cmap 初始化，初始化失败也释放并返回错误。
// 名称：fb_alloc_cmap_gfp
// 地址：0xc054b624
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_alloc_cmap_gfp(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;

  if (param_2 == param_1[1]) goto LAB_c054b632;
  fb_dealloc_cmap();
  if (param_2 == 0) {
    return 0;
  }
  param_4 = param_4 | 0x200;
  iVar3 = param_2 << 1;
  iVar2 = __kmalloc(iVar3,param_4);
  param_1[2] = iVar2;
  if (iVar2 != 0) {
    iVar2 = __kmalloc(iVar3,param_4);
    param_1[3] = iVar2;
    if (iVar2 != 0) {
      iVar2 = __kmalloc(iVar3,param_4);
      param_1[4] = iVar2;
      if (iVar2 != 0) {
        if (param_3 == 0) {
          param_1[5] = 0;
        }
        else {
          iVar2 = __kmalloc(iVar3,param_4);
          param_1[5] = iVar2;
          if (iVar2 == 0) goto LAB_c054b6c4;
        }
LAB_c054b632:
        param_1[1] = param_2;
        *param_1 = 0;
        if (param_2 < 3) {
          iVar2 = fb_copy_cmap(&DAT_c06eb11c,param_1);
        }
        else {
          if (param_2 < 5) {
            puVar1 = &DAT_c06eb104;
          }
          else {
            puVar1 = &DAT_c06eb134;
            if (param_2 < 9) {
              puVar1 = &DAT_c06eb14c;
            }
          }
          iVar2 = fb_copy_cmap(puVar1,param_1);
        }
        if (iVar2 == 0) {
          return 0;
        }
        fb_dealloc_cmap(param_1);
        return iVar2;
      }
    }
  }
LAB_c054b6c4:
  fb_dealloc_cmap(param_1);
  return -0xc;
}
