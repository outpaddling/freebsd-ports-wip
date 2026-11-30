PORTNAME=	lumina-fm
DISTVERSION=	${LUMINA_VERSION}
CATEGORIES=	wip deskutils

MAINTAINER=	lbartoletti@FreeBSD.org
COMMENT=	Insight file manager from the Lumina Desktop
WWW=		https://lumina-desktop.org/

LICENSE=	BSD3CLAUSE

USES=		cmake compiler:c++11-lang desktop-file-utils gl qt:6
# FIXME: Prune this
USE_QT=		5compat base declarative imageformats multimedia svg tools:build translations
USE_GL=		gl
USE_GITHUB=	yes
GH_ACCOUNT=	lumina-desktop
GH_PROJECT=	lumina

WRKSRC_SUBDIR=	src-qt6/desktop-utils/${PORTNAME}

.include "${.CURDIR}/../lumina-core/version.mk"
.include <bsd.port.mk>
